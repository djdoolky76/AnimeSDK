#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UI/GridScroller.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_ADJUSTVIEWPORT_OFFSET UNITYSDK_OFFSET(0x9848D80)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_CANCELPENDINGSNAP_OFFSET UNITYSDK_OFFSET(0x984A240)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x984A740)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x984A500)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x984A7F0)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_REFRESHITEMANIMATIONS_OFFSET UNITYSDK_OFFSET(0x984A370)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_SCROLLTO_OFFSET UNITYSDK_OFFSET(0x984A180)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_SETSCROLLPROGRESS_OFFSET UNITYSDK_OFFSET(0x984A650)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_SNAPTOCLOSESTITEM_OFFSET UNITYSDK_OFFSET(0x9849A50)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_UPDATEITEMANIMATION_OFFSET UNITYSDK_OFFSET(0x9849120)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x984A940)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER___IFIXBASEPROXY_ADJUSTVIEWPORT_OFFSET UNITYSDK_OFFSET(0x984A720)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER___IFIXBASEPROXY_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x984A930)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER___IFIXBASEPROXY_SCROLLTO_OFFSET UNITYSDK_OFFSET(0x984A730)
#define MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER___IFIXBASEPROXY_SETSCROLLPROGRESS_OFFSET UNITYSDK_OFFSET(0x984A950)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int AnimatedGridScroller_TypeDefinitionIndex = 21818;

	class AnimatedGridScroller : public ::miHoYo::HYG::UI::GridScroller
	{
	public:
		::System::Single _snapVelocityThreshold; // 0x130
		::System::Boolean _isDragging; // 0x134
		::System::Boolean _canSnap; // 0x135

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER__CTOR_OFFSET))(this);
		}

		::System::Void AdjustViewport()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_ADJUSTVIEWPORT_OFFSET))(this);
		}

		::System::Void UpdateItemAnimation(::UnityEngine::RectTransform* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_UPDATEITEMANIMATION_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void SnapToClosestItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_SNAPTOCLOSESTITEM_OFFSET))(this);
		}

		::System::Void ScrollTo(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_SCROLLTO_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void SetScrollProgress(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_SETSCROLLPROGRESS_OFFSET))(this, EF9E7E51737F43B9);
		}

		::System::Void RefreshItemAnimations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_REFRESHITEMANIMATIONS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_AdjustViewport()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER___IFIXBASEPROXY_ADJUSTVIEWPORT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ScrollTo(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER___IFIXBASEPROXY_SCROLLTO_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_ONBEGINDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnValueChanged(::UnityEngine::Vector2 BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_ONVALUECHANGED_OFFSET))(this, BEBF51E3908005D4);
		}

		::System::Void CancelPendingSnap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER_CANCELPENDINGSNAP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnValueChanged(::UnityEngine::Vector2 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER___IFIXBASEPROXY_ONVALUECHANGED_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_SetScrollProgress(::System::Single BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDGRIDSCROLLER___IFIXBASEPROXY_SETSCROLLPROGRESS_OFFSET))(this, BB578268137759BE);
		}
	};
}
