#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UI/TargetGroupBase.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class UIStateComponent_Animator; }
namespace miHoYo::HYG::UI { class UIStateTarget; }

#define MIHOYO_HYG_UI_UISTATETARGETGROUP_COLLECTANIMATORCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xC8F3890)
#define MIHOYO_HYG_UI_UISTATETARGETGROUP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC8F3730)
#define MIHOYO_HYG_UI_UISTATETARGETGROUP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC8F3C10)
#define MIHOYO_HYG_UI_UISTATETARGETGROUP_SETUI_OFFSET UNITYSDK_OFFSET(0xC8F3540)
#define MIHOYO_HYG_UI_UISTATETARGETGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC8F36A0)
#define MIHOYO_HYG_UI_UISTATETARGETGROUP___IFIXBASEPROXY_COLLECTANIMATORCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xC8F3880)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateTargetGroup_TypeDefinitionIndex = 14803;

	class UIStateTargetGroup : public ::miHoYo::HYG::UI::TargetGroupBase
	{
	public:
		::System::Boolean isEnable; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateTarget*>* targets; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETARGETGROUP__CTOR_OFFSET))(this);
		}

		::System::Void SetUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETARGETGROUP_SETUI_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETARGETGROUP_ONDESTROY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CollectAnimatorComponents(::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponent_Animator*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponent_Animator*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETARGETGROUP___IFIXBASEPROXY_COLLECTANIMATORCOMPONENTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CollectAnimatorComponents(::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponent_Animator*>* E0FEA8F96AA3D03B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponent_Animator*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETARGETGROUP_COLLECTANIMATORCOMPONENTS_OFFSET))(this, E0FEA8F96AA3D03B);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETARGETGROUP_ONDISABLE_OFFSET))(this);
		}
	};
}
