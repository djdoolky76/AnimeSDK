#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UI/SelectionState.h"
#include "unitysdk/miHoYo/HYG/UI/TargetGroupBase.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class UIStateComponent_Animator; }
namespace miHoYo::HYG::UI { class UIStateTargetGroup; }
namespace miHoYo::HYG::UI { class UITransitionGroupConfig; }
namespace miHoYo::HYG::UI { class UITransitionTargetGroupStyle; }

#define MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_COLLECTANIMATORCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xCAA2170)
#define MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_DOSTATETRANSITION_1_OFFSET UNITYSDK_OFFSET(0xCAA18D0)
#define MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xCAA1800)
#define MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCAA2020)
#define MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCAA22E0)
#define MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xCAA1B80)
#define MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_SETSELECT_OFFSET UNITYSDK_OFFSET(0xCAA1DC0)
#define MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_SETSTATE_OFFSET UNITYSDK_OFFSET(0xCAA1A10)
#define MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_SETUI_OFFSET UNITYSDK_OFFSET(0xCAA2440)
#define MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xCAA25D0)
#define MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP___IFIXBASEPROXY_COLLECTANIMATORCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xCAA2430)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UITransitionTargetGroup_TypeDefinitionIndex = 1613;

	class UITransitionTargetGroup : public ::miHoYo::HYG::UI::TargetGroupBase
	{
	public:
		::miHoYo::HYG::UI::UIStateTargetGroup* Normal; // 0x10
		::miHoYo::HYG::UI::UIStateTargetGroup* Highlighted; // 0x18
		::miHoYo::HYG::UI::UIStateTargetGroup* Focused; // 0x20
		::miHoYo::HYG::UI::UIStateTargetGroup* Pressed; // 0x28
		::miHoYo::HYG::UI::UIStateTargetGroup* Selected; // 0x30
		::miHoYo::HYG::UI::UIStateTargetGroup* Disabled; // 0x38
		::miHoYo::HYG::UI::UITransitionGroupConfig* scriptData; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UITransitionTargetGroupStyle*>* scriptDataStyle; // 0x48
		::System::Boolean _isSelect; // 0x50
		::System::Byte _padding0[0x3];
		::System::Int32 _curSelectionState; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP__CTOR_OFFSET))(this);
		}

		::System::Void DoStateTransition(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_DOSTATETRANSITION_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void DoStateTransition_1(::miHoYo::HYG::UI::SelectionState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::SelectionState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_DOSTATETRANSITION_1_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void SetState(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_SETSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_RESETSTATE_OFFSET))(this);
		}

		::System::Void SetSelect(::System::Boolean E7AA0186840D805A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_SETSELECT_OFFSET))(this, E7AA0186840D805A);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_ONDESTROY_OFFSET))(this);
		}

		::System::Void CollectAnimatorComponents(::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponent_Animator*>* E0FEA8F96AA3D03B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponent_Animator*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_COLLECTANIMATORCOMPONENTS_OFFSET))(this, E0FEA8F96AA3D03B);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_ONDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CollectAnimatorComponents(::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponent_Animator*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponent_Animator*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP___IFIXBASEPROXY_COLLECTANIMATORCOMPONENTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONTARGETGROUP_SETUI_OFFSET))(this);
		}
	};
}
