#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBIBIJINJMH.h"
#include "unitysdk/System/ValueType.h"

class IKEGGHBHIBJ;
class JLIBOFFOHNO;
namespace MoleMole { class InLevelAvatarDataItem; }
namespace MoleMole::Battle { class Entity; }

namespace MoleMole
{
	inline static constexpr unsigned int ExternalEntityTeamTakeoverSubsystem_TakeoverTargets_TypeDefinitionIndex = 73405;

	struct alignas(8) ExternalEntityTeamTakeoverSubsystem_TakeoverTargets
	{
		::IKEGGHBHIBJ* Context; // 0x10
		::MoleMole::Battle::Entity* TargetEntity; // 0x18
		::JLIBOFFOHNO* FighterData; // 0x20
		::MoleMole::InLevelAvatarDataItem* InLevelAvatarData; // 0x28
		::JBIBIJINJMH TakeoverType; // 0x30
	};
}
