#pragma once
#include <Geode/Geode.hpp>
#include <Geode/ui/Popup.hpp>

using namespace geode::prelude;

class VantaMenu : public CCLayer {
protected:
    CCMenu* m_dragHandle = nullptr;
    bool m_isDragging = false;
    bool m_locked = false;
    int m_currentTab = 0;

    // Tabs
    CCNode* m_gameplayTab = nullptr;
    CCNode* m_visualTab = nullptr;
    CCNode* m_macroTab = nullptr;

public:
    static VantaMenu* create();
    bool init() override;

    void open();
    void close();

    void onTab(CCObject* sender);
    void switchTab(int index);

    // Dragging
    bool ccTouchBegan(CCTouch* touch, CCEvent* event) override;
    void ccTouchMoved(CCTouch* touch, CCEvent* event) override;
    void ccTouchEnded(CCTouch* touch, CCEvent* event) override;

    void onClose(CCObject*);
    void onLock(CCObject*);
};
