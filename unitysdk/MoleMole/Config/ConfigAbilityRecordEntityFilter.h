#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/MoleMole/Config/ConfigEntityFilter.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGABILITYRECORDENTITYFILTER_CONTAINSRECORDENTITY_OFFSET UNITYSDK_OFFSET(0x1CC14D20)
#define MOLEMOLE_CONFIG_CONFIGABILITYRECORDENTITYFILTER_VALUEPASS_OFFSET UNITYSDK_OFFSET(0x1CC147A0)
#define MOLEMOLE_CONFIG_CONFIGABILITYRECORDENTITYFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC14F80)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigAbilityRecordEntityFilter_TypeDefinitionIndex = 49927;

	class ConfigAbilityRecordEntityFilter : public ::MoleMole::Config::ConfigEntityFilter
	{
	public:
		::System::String* AbilityName; // 0x18
		::System::String* RecordEntityKey; // 0x20
		::MoleMole::Config::AbilityTargetting RecordOwner; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYRECORDENTITYFILTER__CTOR_OFFSET))(this);
		}

		::System::Boolean ValuePass(::MoleMole::Battle::Entity* owner, ::MoleMole::Battle::Entity* target, ::MoleMole::Battle::Entity* abilityTargettingSelf, ::MoleMole::Battle::Entity* abilityTargettingTarget, ::MoleMole::Battle::Entity* abilityTargettingCaster, ::MoleMole::Battle::Entity* abilityTargettingOther)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYRECORDENTITYFILTER_VALUEPASS_OFFSET))(this, owner, target, abilityTargettingSelf, abilityTargettingTarget, abilityTargettingCaster, abilityTargettingOther);
		}

		::System::Boolean ContainsRecordEntity(::MoleMole::Battle::Entity* recordOwner, ::System::UInt32 targetEntityID)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYRECORDENTITYFILTER_CONTAINSRECORDENTITY_OFFSET))(this, recordOwner, targetEntityID);
		}
	};
}
