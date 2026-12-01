#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIBPPURCHASEMAXLEVELPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C433780)
#define MOLEMOLE_UIBPPURCHASEMAXLEVELPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4337C0)
#define MOLEMOLE_UIBPPURCHASEMAXLEVELPOPWINDOWCONTROLLER___C__GOJUMPBPPURCHASEPAGE_B__11_0_OFFSET UNITYSDK_OFFSET(0x1C4337D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBPPurchaseMaxLevelPopWindowController___c_TypeDefinitionIndex = 72279;

	class UIBPPurchaseMaxLevelPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIBPPurchaseMaxLevelPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x551B0);
		}
		static ::System::Action** StaticGet___9__11_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIBPPurchaseMaxLevelPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x551B8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBPPURCHASEMAXLEVELPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBPPURCHASEMAXLEVELPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _GoJumpBPPurchasePage_b__11_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBPPURCHASEMAXLEVELPOPWINDOWCONTROLLER___C__GOJUMPBPPURCHASEPAGE_B__11_0_OFFSET))(this);
		}
	};
}
