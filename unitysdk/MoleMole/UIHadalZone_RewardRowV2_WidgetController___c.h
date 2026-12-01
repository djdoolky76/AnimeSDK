#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIHADALZONE_REWARDROWV2_WIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x187FC640)
#define MOLEMOLE_UIHADALZONE_REWARDROWV2_WIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x187FC680)
#define MOLEMOLE_UIHADALZONE_REWARDROWV2_WIDGETCONTROLLER___C___CLEARPREVS_B__16_0_OFFSET UNITYSDK_OFFSET(0x187FC690)

namespace MoleMole
{
	inline static constexpr unsigned int UIHadalZone_RewardRowV2_WidgetController___c_TypeDefinitionIndex = 52922;

	class UIHadalZone_RewardRowV2_WidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHadalZone_RewardRowV2_WidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4FA90);
		}
		static ::System::Action_1<::MoleMole::UIItemIconBtnWidgetController*>** StaticGet___9__16_0()
		{
			return (::System::Action_1<::MoleMole::UIItemIconBtnWidgetController*>**)Il2CppClass::FromTypeDefinitionIndex(UIHadalZone_RewardRowV2_WidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4FA98);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_REWARDROWV2_WIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_REWARDROWV2_WIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void __ClearPrevs_b__16_0(::MoleMole::UIItemIconBtnWidgetController* t)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIItemIconBtnWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_REWARDROWV2_WIDGETCONTROLLER___C___CLEARPREVS_B__16_0_OFFSET))(this, t);
		}
	};
}
