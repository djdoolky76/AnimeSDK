#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_UIHANDBOOKCONSUMEPANELWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C21D290)
#define MOLEMOLE_UIHANDBOOKCONSUMEPANELWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C21D2D0)
#define MOLEMOLE_UIHANDBOOKCONSUMEPANELWIDGETCONTROLLER___C__ONUIINIT_B__4_0_OFFSET UNITYSDK_OFFSET(0x1C21D2E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookConsumePanelWidgetController___c_TypeDefinitionIndex = 50279;

	class UIHandBookConsumePanelWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookConsumePanelWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BF60);
		}
		static ::UnityEngine::Events::UnityAction** StaticGet___9__4_0()
		{
			return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookConsumePanelWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BF68);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKCONSUMEPANELWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKCONSUMEPANELWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__4_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKCONSUMEPANELWIDGETCONTROLLER___C__ONUIINIT_B__4_0_OFFSET))(this);
		}
	};
}
