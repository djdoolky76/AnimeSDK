#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/PinballAbilityReference.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_CONFIGPINBALL_PINBALLTELEMETRYABILITYGROUP_HASVALIDDASHABILITY_OFFSET UNITYSDK_OFFSET(0x1C298E20)
#define MOLEMOLE_CONFIGPINBALL_PINBALLTELEMETRYABILITYGROUP_HASVALIDENTERABILITY_OFFSET UNITYSDK_OFFSET(0x1C298DA0)
#define MOLEMOLE_CONFIGPINBALL_PINBALLTELEMETRYABILITYGROUP_HASVALIDSKILLABILITY_OFFSET UNITYSDK_OFFSET(0x1C298EA0)
#define MOLEMOLE_CONFIGPINBALL_PINBALLTELEMETRYABILITYGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C298F20)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigPinball_PinballTelemetryAbilityGroup_TypeDefinitionIndex = 75287;

	class ConfigPinball_PinballTelemetryAbilityGroup : public ::System::Object
	{
	public:
		::MoleMole::Battle::PinballAbilityReference EnterAbility; // 0x10
		::MoleMole::Battle::PinballAbilityReference DashAbility; // 0x20
		::MoleMole::Battle::PinballAbilityReference SkillAbility; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGPINBALL_PINBALLTELEMETRYABILITYGROUP__CTOR_OFFSET))(this);
		}

		::System::Boolean HasValidEnterAbility()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGPINBALL_PINBALLTELEMETRYABILITYGROUP_HASVALIDENTERABILITY_OFFSET))(this);
		}

		::System::Boolean HasValidDashAbility()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGPINBALL_PINBALLTELEMETRYABILITYGROUP_HASVALIDDASHABILITY_OFFSET))(this);
		}

		::System::Boolean HasValidSkillAbility()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGPINBALL_PINBALLTELEMETRYABILITYGROUP_HASVALIDSKILLABILITY_OFFSET))(this);
		}
	};
}
