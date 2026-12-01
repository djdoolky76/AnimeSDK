#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIABYSSS2EVENTPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B9F03F0)
#define MOLEMOLE_UIABYSSS2EVENTPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B9F0430)
#define MOLEMOLE_UIABYSSS2EVENTPAGECONTROLLER___C__ONMAINBTNCLICK_B__8_0_OFFSET UNITYSDK_OFFSET(0x1B9F0440)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssS2EventPageController___c_TypeDefinitionIndex = 95277;

	class UIAbyssS2EventPageController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2EventPageController___c_TypeDefinitionIndex)->GetStaticField(0x449C0);
		}
		static ::System::Action** StaticGet___9__8_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2EventPageController___c_TypeDefinitionIndex)->GetStaticField(0x449C8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2EVENTPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2EVENTPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnMainBtnClick_b__8_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2EVENTPAGECONTROLLER___C__ONMAINBTNCLICK_B__8_0_OFFSET))(this);
		}
	};
}
