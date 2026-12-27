#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(PRISMMenu, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto menu = this->getChildByID("bottom-menu");
        if (!menu) return true;

        auto sprite = CCSprite::createWithSpriteFrameName(
            "GJ_likeBtn_001.png"
        );

        if (!sprite) return true;

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(PRISMMenu::onPRISM)
        );

        button->setID("prism-button"_spr);
        menu->addChild(button);
        menu->updateLayout();

        return true;
    }

    void onPRISM(CCObject*) {
        FLAlertLayer::create(
            "PRISM HUD",
            "PRISM is online! Welcome to the future.",
            "Awesome!"
        )->show();
    }
};
