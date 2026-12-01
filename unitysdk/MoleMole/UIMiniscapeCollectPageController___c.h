#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIMINISCAPECOLLECTPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19EA74B0)
#define MOLEMOLE_UIMINISCAPECOLLECTPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19EA74F0)
#define MOLEMOLE_UIMINISCAPECOLLECTPAGECONTROLLER___C__ONUIINIT_B__4_1_OFFSET UNITYSDK_OFFSET(0x19EA7500)

namespace MoleMole
{
	inline static constexpr unsigned int UIMiniscapeCollectPageController___c_TypeDefinitionIndex = 51372;

	class UIMiniscapeCollectPageController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__4_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIMiniscapeCollectPageController___c_TypeDefinitionIndex)->GetStaticField(0x423E0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIMiniscapeCollectPageController___c_TypeDefinitionIndex)->GetStaticField(0x423E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINISCAPECOLLECTPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINISCAPECOLLECTPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__4_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINISCAPECOLLECTPAGECONTROLLER___C__ONUIINIT_B__4_1_OFFSET))(this);
		}
	};
}
