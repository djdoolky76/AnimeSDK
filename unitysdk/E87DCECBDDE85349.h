#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/EdgeDirection.h"

#define E87DCECBDDE85349__CTOR_OFFSET UNITYSDK_OFFSET(0xA8E6950)

inline static constexpr unsigned int E87DCECBDDE85349_TypeDefinitionIndex = 3511;

struct alignas(4) E87DCECBDDE85349
{
	::UnityEngine::Vector2Int E4A904CDCB3B28C7; // 0x10
	::miHoYo::HYG::Entities::EdgeDirection A7D7F3F6299F8065; // 0x18

	::System::Void _ctor(::UnityEngine::Vector2Int AF78CCBDE604A425, ::miHoYo::HYG::Entities::EdgeDirection F290FC8003364753)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::miHoYo::HYG::Entities::EdgeDirection))((::PBYTE)hIl2Cpp + E87DCECBDDE85349__CTOR_OFFSET))(this, AF78CCBDE604A425, F290FC8003364753);
	}
};
