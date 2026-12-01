#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIABYSSS2INFOBTNWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B45D000)
#define MOLEMOLE_UIABYSSS2INFOBTNWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B45D040)
#define MOLEMOLE_UIABYSSS2INFOBTNWIDGETCONTROLLER___C___CTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x1B45D050)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssS2InfoBtnWidgetController___c_TypeDefinitionIndex = 66468;

	class UIAbyssS2InfoBtnWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2InfoBtnWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4BC10);
		}
		static ::System::Action** StaticGet___9__29_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2InfoBtnWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4BC18);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2INFOBTNWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2INFOBTNWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__29_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2INFOBTNWIDGETCONTROLLER___C___CTOR_B__29_0_OFFSET))(this);
		}
	};
}
