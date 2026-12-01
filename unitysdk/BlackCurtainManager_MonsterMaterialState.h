#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int BlackCurtainManager_MonsterMaterialState_TypeDefinitionIndex = 86570;

struct alignas(4) BlackCurtainManager_MonsterMaterialState
{
	::MoleMole::EntityHandle Owner; // 0x10
	::System::Int32 PatternID; // 0x20
	::System::Boolean LegacySuspended; // 0x24
};
