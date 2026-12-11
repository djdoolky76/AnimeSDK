#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace DG::Tweening { class Tween; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class HorizontalLayoutGroup; }
namespace UnityEngine::UI { class ScrollRect; }
namespace miHoYo::HYG::Input { class UINavigation; }
namespace miHoYo::HYG::UI { class PageTurnScroller_F410AA7E8156C5DC; }
namespace miHoYo::HYG::UI { class PageTurnScroller_FD49C8A9F7371634; }

#define MIHOYO_HYG_UI_PAGETURNSCROLLER_ADDITEMCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xC17A410)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_CLEAR_OFFSET UNITYSDK_OFFSET(0xC179D00)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_CLOSE_OFFSET UNITYSDK_OFFSET(0xC17B570)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_GETCURRENTPAGETRANSFORM_OFFSET UNITYSDK_OFFSET(0xC17B350)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_GETNAVINODE_OFFSET UNITYSDK_OFFSET(0xC179800)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_GET_CURSHOWPAGEINDEX_OFFSET UNITYSDK_OFFSET(0xC17B830)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_INITCHILDREN_OFFSET UNITYSDK_OFFSET(0xC17A0B0)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_INITCHILD_OFFSET UNITYSDK_OFFSET(0xC17B430)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_INITSCROLLER_OFFSET UNITYSDK_OFFSET(0xC179FA0)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xC179B60)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_ISITEMEXIST_OFFSET UNITYSDK_OFFSET(0xC1799E0)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC17B760)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_MARKCURRENTPAGENAVIDIRTY_OFFSET UNITYSDK_OFFSET(0xC17A360)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_MOVETOPAGE_OFFSET UNITYSDK_OFFSET(0xC17B100)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_NOTIFYCURRENTPAGENAVICHANGED_OFFSET UNITYSDK_OFFSET(0xC17A590)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xC17A6E0)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xC17AEC0)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_REBUILDCURRENTPAGENAVI_OFFSET UNITYSDK_OFFSET(0xC17A9E0)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_SCROLLTO_1_OFFSET UNITYSDK_OFFSET(0xC17B610)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_SCROLLTO_OFFSET UNITYSDK_OFFSET(0xC179AC0)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER_SETSCROLLPROGRESS_OFFSET UNITYSDK_OFFSET(0xC17B6B0)
#define MIHOYO_HYG_UI_PAGETURNSCROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xC17A8B0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int PageTurnScroller_TypeDefinitionIndex = 11768;

	class PageTurnScroller : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* _itemPrefab; // 0x20
		::System::Single _spacing; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::UI::HorizontalLayoutGroup* _contentLayoutGroup; // 0x30
		::System::Single _divideNormalized; // 0x38
		::System::Single _startHorizontalNormalizedPosition; // 0x3C
		::System::Single _pageWidth; // 0x40
		::System::Byte _padding1[0x4];
		::UnityEngine::UI::ScrollRect* _scroller; // 0x48
		::System::Int32 _curShowPageIndex; // 0x50
		::System::Byte _padding2[0x4];
		::miHoYo::HYG::UI::PageTurnScroller_FD49C8A9F7371634* _onChange; // 0x58
		::miHoYo::HYG::UI::PageTurnScroller_F410AA7E8156C5DC* _onPageTurn; // 0x60
		::System::Int32 _pageCount; // 0x68
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::Stack_1<::UnityEngine::RectTransform*>* _transCacheStack; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>* _transDict; // 0x78
		::DG::Tweening::Tween* _curTween; // 0x80
		::System::Boolean _searchNaviInChildren; // 0x88
		::System::Byte _padding4[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::UINavigation*>* _currentPageNaviNodes; // 0x90
		::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* _onItemChange; // 0x98
		::System::Int32 _naviDirtyFrame; // 0xA0
		::System::Boolean _naviBuilt; // 0xA4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Input::UINavigation* GetNaviNode(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_GETNAVINODE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ScrollTo(::UnityEngine::RectTransform* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_SCROLLTO_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void Init(::miHoYo::HYG::UI::PageTurnScroller_FD49C8A9F7371634* A150981F2E0B5536, ::miHoYo::HYG::UI::PageTurnScroller_F410AA7E8156C5DC* F3DA248FDCDD83F4, ::System::Int32 E8C406AA4D53696B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::PageTurnScroller_FD49C8A9F7371634*, ::miHoYo::HYG::UI::PageTurnScroller_F410AA7E8156C5DC*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_INIT_OFFSET))(this, A150981F2E0B5536, F3DA248FDCDD83F4, E8C406AA4D53696B);
		}

		::System::Void AddItemChangeEvent(::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* B571B746895CD031)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_ADDITEMCHANGEEVENT_OFFSET))(this, B571B746895CD031);
		}

		::System::Void NotifyCurrentPageNaviChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_NOTIFYCURRENTPAGENAVICHANGED_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_CLEAR_OFFSET))(this);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_ONBEGINDRAG_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void InitScroller()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_INITSCROLLER_OFFSET))(this);
		}

		::System::Boolean IsItemExist(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_ISITEMEXIST_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_ONENDDRAG_OFFSET))(this, AB86B43DFE29D347);
		}

		::UnityEngine::Transform* GetCurrentPageTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_GETCURRENTPAGETRANSFORM_OFFSET))(this);
		}

		::System::Void RebuildCurrentPageNavi()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_REBUILDCURRENTPAGENAVI_OFFSET))(this);
		}

		::System::Void InitChild(::UnityEngine::RectTransform* A053F688F823B7D2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_INITCHILD_OFFSET))(this, A053F688F823B7D2, A49D34EC4D431153);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_CLOSE_OFFSET))(this);
		}

		::System::Void ScrollTo_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_SCROLLTO_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetScrollProgress(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_SETSCROLLPROGRESS_OFFSET))(this, EF9E7E51737F43B9);
		}

		::System::Void InitChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_INITCHILDREN_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void MarkCurrentPageNaviDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_MARKCURRENTPAGENAVIDIRTY_OFFSET))(this);
		}

		::System::Int32 get_CurShowPageIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_GET_CURSHOWPAGEINDEX_OFFSET))(this);
		}

		::System::Void MoveToPage(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PAGETURNSCROLLER_MOVETOPAGE_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
