#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7C7530)
#define MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_CMNEMBENFCI_OFFSET UNITYSDK_OFFSET(0x14F97170)
#define MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_GET_ISCONFIGURED_OFFSET UNITYSDK_OFFSET(0x7C74C0)
#define MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x7C7460)
#define MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x7C74D0)
#define MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_IEDENOAFLLB_OFFSET UNITYSDK_OFFSET(0x14F971E0)
#define MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_KLLOGKDOICL_OFFSET UNITYSDK_OFFSET(0x7C7610)
#define MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_NLGFCGBBBCG_OFFSET UNITYSDK_OFFSET(0x7C75B0)
#define MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C7520)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int PinballAbilityReference_TypeDefinitionIndex = 80701;

	struct alignas(8) PinballAbilityReference
	{
		::System::String* AbilityName; // 0x10
		::System::Int32 AbilityConfigID; // 0x18

		::System::Boolean get_IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_GET_ISEMPTY_OFFSET))(this);
		}

		::System::Boolean get_IsConfigured()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_GET_ISCONFIGURED_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_GET_ISVALID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_TOSTRING_OFFSET))(this);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_BAFJFFOCDAC_OFFSET))(this);
		}

		::System::Boolean NLGFCGBBBCG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_NLGFCGBBBCG_OFFSET))(this);
		}

		/*
		static ::MoleMole::Battle::PinballAbilityReference CMNEMBENFCI(::System::Int32 DHGGLPKNMAB)
		{
			return ((::MoleMole::Battle::PinballAbilityReference(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_CMNEMBENFCI_OFFSET))(DHGGLPKNMAB);
		}
		*/

		/*
		static ::MoleMole::Battle::PinballAbilityReference IEDENOAFLLB(::System::String* BLOCMAPODKD)
		{
			return ((::MoleMole::Battle::PinballAbilityReference(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_IEDENOAFLLB_OFFSET))(BLOCMAPODKD);
		}
		*/

		::System::Boolean KLLOGKDOICL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PINBALLABILITYREFERENCE_KLLOGKDOICL_OFFSET))(this);
		}
	};
}
