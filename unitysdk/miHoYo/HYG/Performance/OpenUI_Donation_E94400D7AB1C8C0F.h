#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_DONATION_E94400D7AB1C8C0F_F1B75621F04F745E_OFFSET UNITYSDK_OFFSET(0xC811120)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_DONATION_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8110D0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_DONATION_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC811110)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_Donation_E94400D7AB1C8C0F_TypeDefinitionIndex = 14426;

	class OpenUI_Donation_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Performance::OpenUI_Donation_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::Performance::OpenUI_Donation_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(OpenUI_Donation_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFAE8, 2);
		}
		static ::System::Action** StaticGet_E1C6ADBA5CEE39CF()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OpenUI_Donation_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFAF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DONATION_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DONATION_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void F1B75621F04F745E()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_DONATION_E94400D7AB1C8C0F_F1B75621F04F745E_OFFSET))(this);
		}
	};
}
