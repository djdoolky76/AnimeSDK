#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/Scrollbar.h"
#include "unitysdk/UnityEngine/UI/Selectable_SelectionState.h"

namespace miHoYo::HYG::UI { class UITransitionGroup; }

#define MIHOYO_HYG_UI_SCROLLBAREX_AWAKE_OFFSET UNITYSDK_OFFSET(0xBBC28B0)
#define MIHOYO_HYG_UI_SCROLLBAREX_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xBBC2530)
#define MIHOYO_HYG_UI_SCROLLBAREX_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xBBC2140)
#define MIHOYO_HYG_UI_SCROLLBAREX_SETSELECTTRANSITION_OFFSET UNITYSDK_OFFSET(0xBBC2270)
#define MIHOYO_HYG_UI_SCROLLBAREX_SETSELECT_OFFSET UNITYSDK_OFFSET(0xBBC2700)
#define MIHOYO_HYG_UI_SCROLLBAREX_SETSTATE_OFFSET UNITYSDK_OFFSET(0xBBC23A0)
#define MIHOYO_HYG_UI_SCROLLBAREX__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC2690)
#define MIHOYO_HYG_UI_SCROLLBAREX___IFIXBASEPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0xBBC28A0)
#define MIHOYO_HYG_UI_SCROLLBAREX___IFIXBASEPROXY_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xBBC2A10)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ScrollbarEx_TypeDefinitionIndex = 10223;

	class ScrollbarEx : public ::UnityEngine::UI::Scrollbar
	{
	public:
		::miHoYo::HYG::UI::UITransitionGroup* _transitionGroup; // 0x148

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLBAREX__CTOR_OFFSET))(this);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLBAREX_RESETSTATE_OFFSET))(this);
		}

		::System::Void SetSelectTransition(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLBAREX_SETSELECTTRANSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetState(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLBAREX_SETSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void DoStateTransition(::UnityEngine::UI::Selectable_SelectionState E4A1E691C4AF0F81, ::System::Boolean B9A9DB647243864F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Selectable_SelectionState, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLBAREX_DOSTATETRANSITION_OFFSET))(this, E4A1E691C4AF0F81, B9A9DB647243864F);
		}

		::System::Void SetSelect(::System::Boolean E7AA0186840D805A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLBAREX_SETSELECT_OFFSET))(this, E7AA0186840D805A);
		}

		::System::Void __iFixBaseProxy_Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLBAREX___IFIXBASEPROXY_AWAKE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLBAREX_AWAKE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoStateTransition(::UnityEngine::UI::Selectable_SelectionState BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Selectable_SelectionState, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLBAREX___IFIXBASEPROXY_DOSTATETRANSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
