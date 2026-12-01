#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIBASESCENEPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A9E6F60)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER___C__CHANGECAMERAMODE_B__11_0_OFFSET UNITYSDK_OFFSET(0x1A9E6FB0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9E6FA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseScenePageController___c_TypeDefinitionIndex = 43496;

	class UIBaseScenePageController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIBaseScenePageController___c_TypeDefinitionIndex)->GetStaticField(0x41FD0);
		}
		static ::System::Action** StaticGet___9__11_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIBaseScenePageController___c_TypeDefinitionIndex)->GetStaticField(0x41FD8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _ChangeCameraMode_b__11_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER___C__CHANGECAMERAMODE_B__11_0_OFFSET))(this);
		}
	};
}
