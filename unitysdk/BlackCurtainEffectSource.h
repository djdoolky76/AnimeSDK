#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }

#define BLACKCURTAINEFFECTSOURCE_RESOLVE_OFFSET UNITYSDK_OFFSET(0x1B576870)

inline static constexpr unsigned int BlackCurtainEffectSource_TypeDefinitionIndex = 78448;

struct alignas(4) BlackCurtainEffectSource
{
	::System::UInt32 MonsterID; // 0x10
	::System::Boolean IsOwnAbilityAttach; // 0x14

	/*
	static ::BlackCurtainEffectSource Resolve(::MoleMole::Battle::Entity* owner)
	{
		return ((::BlackCurtainEffectSource(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINEFFECTSOURCE_RESOLVE_OFFSET))(owner);
	}
	*/
};
