#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/ScrollRect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Input { class UINavigation; }

#define MIHOYO_HYG_UI_SCROLLRECTEX_ADDITEMCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0x885E7C0)
#define MIHOYO_HYG_UI_SCROLLRECTEX_BUILDNAVILISTDEFERRED_OFFSET UNITYSDK_OFFSET(0x885C5B0)
#define MIHOYO_HYG_UI_SCROLLRECTEX_BUILDNAVILIST_OFFSET UNITYSDK_OFFSET(0x885C0C0)
#define MIHOYO_HYG_UI_SCROLLRECTEX_GETCONTENTLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x885B650)
#define MIHOYO_HYG_UI_SCROLLRECTEX_GETDOWN_OFFSET UNITYSDK_OFFSET(0x885DB50)
#define MIHOYO_HYG_UI_SCROLLRECTEX_GETLEFT_OFFSET UNITYSDK_OFFSET(0x885B550)
#define MIHOYO_HYG_UI_SCROLLRECTEX_GETNAVINODE_OFFSET UNITYSDK_OFFSET(0x885C970)
#define MIHOYO_HYG_UI_SCROLLRECTEX_GETRIGHT_OFFSET UNITYSDK_OFFSET(0x885DC50)
#define MIHOYO_HYG_UI_SCROLLRECTEX_GETUP_OFFSET UNITYSDK_OFFSET(0x885C710)
#define MIHOYO_HYG_UI_SCROLLRECTEX_GET_AUTOLOCKHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x885E940)
#define MIHOYO_HYG_UI_SCROLLRECTEX_GET_AUTOLOCKVERTICAL_OFFSET UNITYSDK_OFFSET(0x885B540)
#define MIHOYO_HYG_UI_SCROLLRECTEX_GET_ENDARROW_OFFSET UNITYSDK_OFFSET(0x885BD80)
#define MIHOYO_HYG_UI_SCROLLRECTEX_GET_STARTARROW_OFFSET UNITYSDK_OFFSET(0x885DF00)
#define MIHOYO_HYG_UI_SCROLLRECTEX_HIDEARROW_OFFSET UNITYSDK_OFFSET(0x885BA70)
#define MIHOYO_HYG_UI_SCROLLRECTEX_ISITEMEXIST_OFFSET UNITYSDK_OFFSET(0x885BDA0)
#define MIHOYO_HYG_UI_SCROLLRECTEX_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x885E960)
#define MIHOYO_HYG_UI_SCROLLRECTEX_NAVILATEUPDATE_OFFSET UNITYSDK_OFFSET(0x885BFC0)
#define MIHOYO_HYG_UI_SCROLLRECTEX_NEEDUPDATEHORIZONTALARROWACTIVE_OFFSET UNITYSDK_OFFSET(0x885E880)
#define MIHOYO_HYG_UI_SCROLLRECTEX_NEEDUPDATEVERTICALARROWACTIVE_OFFSET UNITYSDK_OFFSET(0x885C650)
#define MIHOYO_HYG_UI_SCROLLRECTEX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x885C4A0)
#define MIHOYO_HYG_UI_SCROLLRECTEX_ONENABLE_OFFSET UNITYSDK_OFFSET(0x885B9B0)
#define MIHOYO_HYG_UI_SCROLLRECTEX_REBINDINTERNALLISTENER_OFFSET UNITYSDK_OFFSET(0x885BC10)
#define MIHOYO_HYG_UI_SCROLLRECTEX_SCROLLTO_1_OFFSET UNITYSDK_OFFSET(0x885CCF0)
#define MIHOYO_HYG_UI_SCROLLRECTEX_SCROLLTO_OFFSET UNITYSDK_OFFSET(0x885C810)
#define MIHOYO_HYG_UI_SCROLLRECTEX_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x885E560)
#define MIHOYO_HYG_UI_SCROLLRECTEX_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x885E080)
#define MIHOYO_HYG_UI_SCROLLRECTEX_SETSCROLLPROGRESS_OFFSET UNITYSDK_OFFSET(0x885B300)
#define MIHOYO_HYG_UI_SCROLLRECTEX_SET_ENDARROW_OFFSET UNITYSDK_OFFSET(0x885E870)
#define MIHOYO_HYG_UI_SCROLLRECTEX_SET_STARTARROW_OFFSET UNITYSDK_OFFSET(0x885BD90)
#define MIHOYO_HYG_UI_SCROLLRECTEX_TRYAUTOREBUILD_OFFSET UNITYSDK_OFFSET(0x885BE80)
#define MIHOYO_HYG_UI_SCROLLRECTEX_UPDATEARROWACTIVE_OFFSET UNITYSDK_OFFSET(0x885EC60)
#define MIHOYO_HYG_UI_SCROLLRECTEX_UPDATEHORIZONTALARROWACTIVE_OFFSET UNITYSDK_OFFSET(0x885E130)
#define MIHOYO_HYG_UI_SCROLLRECTEX_UPDATEHORIZONTALSCROLL_OFFSET UNITYSDK_OFFSET(0x885E610)
#define MIHOYO_HYG_UI_SCROLLRECTEX_UPDATEVERTICALARROWACTIVE_OFFSET UNITYSDK_OFFSET(0x885D720)
#define MIHOYO_HYG_UI_SCROLLRECTEX_UPDATEVERTICALSCROLL_OFFSET UNITYSDK_OFFSET(0x885DD50)
#define MIHOYO_HYG_UI_SCROLLRECTEX__CTOR_OFFSET UNITYSDK_OFFSET(0x885DF10)
#define MIHOYO_HYG_UI_SCROLLRECTEX___IFIXBASEPROXY_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x885DB40)
#define MIHOYO_HYG_UI_SCROLLRECTEX___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x885BD70)
#define MIHOYO_HYG_UI_SCROLLRECTEX___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x885E950)
#define MIHOYO_HYG_UI_SCROLLRECTEX___IFIXBASEPROXY_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x885E070)
#define MIHOYO_HYG_UI_SCROLLRECTEX___IFIXBASEPROXY_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x885E550)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ScrollRectEx_TypeDefinitionIndex = 19419;

	class ScrollRectEx : public ::UnityEngine::UI::ScrollRect
	{
	public:
		::System::Boolean _autoLockHorizontal; // 0x130
		::System::Boolean _autoLockVertical; // 0x131
		::System::Boolean _dirtyLayoutHorizontal; // 0x132
		::System::Boolean _dirtyLayoutVertical; // 0x133
		::System::Single _arrowThreshold; // 0x134
		::UnityEngine::Transform* _startArrow; // 0x138
		::UnityEngine::Transform* _endArrow; // 0x140
		::System::Boolean _searchNaviInChildren; // 0x148
		::System::Boolean _autoRebuildOnChildChange; // 0x149
		::System::Byte _padding0[0x6];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::UINavigation*>* _naviNodes; // 0x150
		::System::Int32 _lastChildCount; // 0x158
		::System::Int32 _naviDirtyFrame; // 0x15C
		::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* _onItemChange; // 0x160

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX__CTOR_OFFSET))(this);
		}

		::System::Void SetScrollProgress(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_SETSCROLLPROGRESS_OFFSET))(this, EF9E7E51737F43B9);
		}

		::System::Boolean get_AutoLockVertical()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_GET_AUTOLOCKVERTICAL_OFFSET))(this);
		}

		::System::Single GetLeft(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_GETLEFT_OFFSET))(this, BA9352B13B97C512);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_ONENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::Transform* get_EndArrow()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_GET_ENDARROW_OFFSET))(this);
		}

		::System::Void set_StartArrow(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_SET_STARTARROW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsItemExist(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_ISITEMEXIST_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void NaviLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_NAVILATEUPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_ONDISABLE_OFFSET))(this);
		}

		::System::Void BuildNaviListDeferred()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_BUILDNAVILISTDEFERRED_OFFSET))(this);
		}

		::System::Boolean NeedUpdateVerticalArrowActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_NEEDUPDATEVERTICALARROWACTIVE_OFFSET))(this);
		}

		::System::Void TryAutoRebuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_TRYAUTOREBUILD_OFFSET))(this);
		}

		::System::Single GetUp(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_GETUP_OFFSET))(this, BA9352B13B97C512);
		}

		::System::Void ScrollTo(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_SCROLLTO_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void HideArrow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_HIDEARROW_OFFSET))(this);
		}

		::System::Void UpdateVerticalArrowActive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_UPDATEVERTICALARROWACTIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX___IFIXBASEPROXY_LATEUPDATE_OFFSET))(this);
		}

		::System::Void BuildNaviList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_BUILDNAVILIST_OFFSET))(this);
		}

		::System::Void ScrollTo_1(::UnityEngine::RectTransform* E06BE1C1951878ED)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_SCROLLTO_1_OFFSET))(this, E06BE1C1951878ED);
		}

		::System::Void UpdateVerticalScroll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_UPDATEVERTICALSCROLL_OFFSET))(this);
		}

		::System::Single GetDown(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_GETDOWN_OFFSET))(this, BA9352B13B97C512);
		}

		::UnityEngine::Transform* get_StartArrow()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_GET_STARTARROW_OFFSET))(this);
		}

		::System::Single GetRight(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_GETRIGHT_OFFSET))(this, BA9352B13B97C512);
		}

		::System::Void __iFixBaseProxy_SetLayoutHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX___IFIXBASEPROXY_SETLAYOUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void SetLayoutVertical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_SETLAYOUTVERTICAL_OFFSET))(this);
		}

		::System::Void UpdateHorizontalArrowActive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_UPDATEHORIZONTALARROWACTIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetLayoutVertical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX___IFIXBASEPROXY_SETLAYOUTVERTICAL_OFFSET))(this);
		}

		::System::Void SetLayoutHorizontal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_SETLAYOUTHORIZONTAL_OFFSET))(this);
		}

		::System::Void UpdateHorizontalScroll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_UPDATEHORIZONTALSCROLL_OFFSET))(this);
		}

		::System::Void AddItemChangeEvent(::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* B571B746895CD031)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_ADDITEMCHANGEEVENT_OFFSET))(this, B571B746895CD031);
		}

		::System::Void set_EndArrow(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_SET_ENDARROW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean NeedUpdateHorizontalArrowActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_NEEDUPDATEHORIZONTALARROWACTIVE_OFFSET))(this);
		}

		::System::Void GetContentLocalBounds(::UnityEngine::RectTransform* BA9352B13B97C512, ::System::Single& B431320FF5BB419B, ::System::Single& EB393CFEBF10E7CF, ::System::Single& FCE701EDA934F910, ::System::Single& EE5C8537E55DE083)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_GETCONTENTLOCALBOUNDS_OFFSET))(this, BA9352B13B97C512, B431320FF5BB419B, EB393CFEBF10E7CF, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Boolean get_AutoLockHorizontal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_GET_AUTOLOCKHORIZONTAL_OFFSET))(this);
		}

		::miHoYo::HYG::Input::UINavigation* GetNaviNode(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_GETNAVINODE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void RebindInternalListener()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_REBINDINTERNALLISTENER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_LATEUPDATE_OFFSET))(this);
		}

		::System::Void UpdateArrowActive(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLRECTEX_UPDATEARROWACTIVE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
