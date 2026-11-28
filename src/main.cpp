#include <Geode/modify/MenuLayer.hpp>
#include <Geode/modify/PlayLayer.hpp>
#include "Menu/VantaMenu.hpp"

class $modify(MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        // Floating button
        if (!Mod::get()->getSettingValue<bool>("hide-menu-button")) {
            auto btn = CCMenuItemSpriteExtra::create(
                CCSprite::createWithSpriteFrameName("GJ_optionsBtn_001.png"),
                this, menu_selector(MyMenuLayer::onOpenMenu)
            );
            btn->setID("vanta-menu-btn"_spr);
            // position it somewhere safe
            auto menu = CCMenu::create();
            menu->addChild(btn);
            menu->setPosition({50, 50});
            this->addChild(menu);
        }

        // Apply background
        // BackgroundManager::apply(this);

        return true;
    }

    void onOpenMenu(CCObject*) {
        if (auto menu = VantaMenu::create()) {
            menu->open();
        }
    }
};
