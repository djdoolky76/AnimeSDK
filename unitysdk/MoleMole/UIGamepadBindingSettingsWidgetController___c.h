#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1917E7C0)
#define MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1917E800)
#define MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__SHOWRESETTIPS_B__8_0_OFFSET UNITYSDK_OFFSET(0x1917E810)

namespace MoleMole
{
	inline static constexpr unsigned int UIGamepadBindingSettingsWidgetController___c_TypeDefinitionIndex = 92371;

	class UIGamepadBindingSettingsWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIGamepadBindingSettingsWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x42060);
		}
		static ::System::Action** StaticGet___9__8_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIGamepadBindingSettingsWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x42068);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _ShowResetTips_b__8_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__SHOWRESETTIPS_B__8_0_OFFSET))(this);
		}
	};
}
