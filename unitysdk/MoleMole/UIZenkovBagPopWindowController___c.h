#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__ACTIVATEBAG_B__27_0_OFFSET UNITYSDK_OFFSET(0x12DBCD20)
#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12DBCCD0)
#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12DBCD10)
#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__TRYTRIGGEREQUIPMENTRELOADFORBAGCLOSE_B__273_0_OFFSET UNITYSDK_OFFSET(0x12DBCEE0)
#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__TRYTRIGGEREQUIPMENTRELOADFORBAGCLOSE_B__273_1_OFFSET UNITYSDK_OFFSET(0x12DBCEF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBagPopWindowController___c_TypeDefinitionIndex = 86279;

	class UIZenkovBagPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__273_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovBagPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x49DE0);
		}
		static ::System::Action** StaticGet___9__27_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovBagPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x49DE8);
		}
		static ::System::Action** StaticGet___9__273_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovBagPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x49DF0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovBagPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x49DF8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _ActivateBag_b__27_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__ACTIVATEBAG_B__27_0_OFFSET))(this);
		}

		::System::Void _TryTriggerEquipmentReloadForBagClose_b__273_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__TRYTRIGGEREQUIPMENTRELOADFORBAGCLOSE_B__273_0_OFFSET))(this);
		}

		::System::Void _TryTriggerEquipmentReloadForBagClose_b__273_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__TRYTRIGGEREQUIPMENTRELOADFORBAGCLOSE_B__273_1_OFFSET))(this);
		}
	};
}
