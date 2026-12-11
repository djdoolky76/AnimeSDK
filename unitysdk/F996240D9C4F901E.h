#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/EdgeDirection.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define F996240D9C4F901E__CTOR_OFFSET UNITYSDK_OFFSET(0x88CFE00)

inline static constexpr unsigned int F996240D9C4F901E_TypeDefinitionIndex = 19589;

struct alignas(4) F996240D9C4F901E
{
	::miHoYo::HYG::Entities::Entity F76CB005781327BB; // 0x10
	::UnityEngine::Vector2Int A6FA9A63BDAA871B; // 0x20
	::miHoYo::HYG::Entities::EdgeDirection A7D7F3F6299F8065; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector2Int AF78CCBDE604A425, ::miHoYo::HYG::Entities::EdgeDirection F290FC8003364753)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int, ::miHoYo::HYG::Entities::EdgeDirection))((::PBYTE)hIl2Cpp + F996240D9C4F901E__CTOR_OFFSET))(this, EE32B1CCBFAD5A5B, AF78CCBDE604A425, F290FC8003364753);
	}
};
