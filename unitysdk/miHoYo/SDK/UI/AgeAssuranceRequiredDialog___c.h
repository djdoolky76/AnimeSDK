#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::UI { class AgeAssuranceRequiredDialog; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1407D070)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1407D0B0)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG___C__SHOW_B__24_0_OFFSET UNITYSDK_OFFSET(0x1407D0C0)

namespace MiHoYo::SDK::UI
{
	inline static constexpr unsigned int AgeAssuranceRequiredDialog___c_TypeDefinitionIndex = 45231;

	class AgeAssuranceRequiredDialog___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::MiHoYo::SDK::UI::AgeAssuranceRequiredDialog*>** StaticGet___9__24_0()
		{
			return (::System::Action_1<::MiHoYo::SDK::UI::AgeAssuranceRequiredDialog*>**)Il2CppClass::FromTypeDefinitionIndex(AgeAssuranceRequiredDialog___c_TypeDefinitionIndex)->GetStaticField(0x24800, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AgeAssuranceRequiredDialog___c_TypeDefinitionIndex)->GetStaticField(0x24808, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG___C__CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__24_0(::MiHoYo::SDK::UI::AgeAssuranceRequiredDialog* F08AB9117EBA5BD1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::UI::AgeAssuranceRequiredDialog*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG___C__SHOW_B__24_0_OFFSET))(this, F08AB9117EBA5BD1);
		}
	};
}
