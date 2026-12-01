#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_UIACTIVITYDETECTIVESTOREPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B0E5BF0)
#define MOLEMOLE_UIACTIVITYDETECTIVESTOREPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B0E5C30)
#define MOLEMOLE_UIACTIVITYDETECTIVESTOREPAGECONTROLLER___C__ONUIINIT_B__12_0_OFFSET UNITYSDK_OFFSET(0x1B0E5C40)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityDetectiveStorePageController___c_TypeDefinitionIndex = 47603;

	class UIActivityDetectiveStorePageController___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Events::UnityAction** StaticGet___9__12_0()
		{
			return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(UIActivityDetectiveStorePageController___c_TypeDefinitionIndex)->GetStaticField(0x50E80);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIActivityDetectiveStorePageController___c_TypeDefinitionIndex)->GetStaticField(0x50E88);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDETECTIVESTOREPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDETECTIVESTOREPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__12_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYDETECTIVESTOREPAGECONTROLLER___C__ONUIINIT_B__12_0_OFFSET))(this);
		}
	};
}
