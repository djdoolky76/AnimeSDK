#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UILEVELRESULTV2_PAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18838A30)
#define MOLEMOLE_UILEVELRESULTV2_PAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18838A70)
#define MOLEMOLE_UILEVELRESULTV2_PAGECONTROLLER___C___ADDFADEOUTANIMATIONCALLBACK_B__78_0_OFFSET UNITYSDK_OFFSET(0x18838A80)

namespace MoleMole
{
	inline static constexpr unsigned int UILevelResultV2_PageController___c_TypeDefinitionIndex = 69927;

	class UILevelResultV2_PageController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__78_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UILevelResultV2_PageController___c_TypeDefinitionIndex)->GetStaticField(0x37840);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UILevelResultV2_PageController___c_TypeDefinitionIndex)->GetStaticField(0x37848);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTV2_PAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTV2_PAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void __AddFadeOutAnimationCallback_b__78_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTV2_PAGECONTROLLER___C___ADDFADEOUTANIMATIONCALLBACK_B__78_0_OFFSET))(this);
		}
	};
}
