#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18211BF0)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18211C30)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___C__ONUIOPEN_B__12_0_OFFSET UNITYSDK_OFFSET(0x18211C40)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___C__ONUIOPEN_B__12_1_OFFSET UNITYSDK_OFFSET(0x18211F90)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABInLevelBattleWidgetController___c_TypeDefinitionIndex = 78837;

	class UIRABInLevelBattleWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRABInLevelBattleWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4BFE0);
		}
		static ::System::Action** StaticGet___9__12_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIRABInLevelBattleWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4BFE8);
		}
		static ::UnityEngine::Events::UnityAction** StaticGet___9__12_0()
		{
			return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(UIRABInLevelBattleWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4BFF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIOpen_b__12_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___C__ONUIOPEN_B__12_0_OFFSET))(this);
		}

		::System::Void _OnUIOpen_b__12_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___C__ONUIOPEN_B__12_1_OFFSET))(this);
		}
	};
}
