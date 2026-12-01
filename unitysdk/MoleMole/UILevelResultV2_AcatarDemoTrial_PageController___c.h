#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UILEVELRESULTV2_ACATARDEMOTRIAL_PAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C31DA50)
#define MOLEMOLE_UILEVELRESULTV2_ACATARDEMOTRIAL_PAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C31DA90)
#define MOLEMOLE_UILEVELRESULTV2_ACATARDEMOTRIAL_PAGECONTROLLER___C__ONPOPSHOWED_B__2_1_OFFSET UNITYSDK_OFFSET(0x1C31DAA0)

namespace MoleMole
{
	inline static constexpr unsigned int UILevelResultV2_AcatarDemoTrial_PageController___c_TypeDefinitionIndex = 60524;

	class UILevelResultV2_AcatarDemoTrial_PageController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UILevelResultV2_AcatarDemoTrial_PageController___c_TypeDefinitionIndex)->GetStaticField(0x4FB40);
		}
		static ::System::Action** StaticGet___9__2_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UILevelResultV2_AcatarDemoTrial_PageController___c_TypeDefinitionIndex)->GetStaticField(0x4FB48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTV2_ACATARDEMOTRIAL_PAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTV2_ACATARDEMOTRIAL_PAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnPopShowed_b__2_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTV2_ACATARDEMOTRIAL_PAGECONTROLLER___C__ONPOPSHOWED_B__2_1_OFFSET))(this);
		}
	};
}
