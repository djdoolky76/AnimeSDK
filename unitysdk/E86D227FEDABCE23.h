#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class MiHoYoLodLoader; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E86D227FEDABCE23_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9C48C20)
#define E86D227FEDABCE23__CTOR_OFFSET UNITYSDK_OFFSET(0x9C48D90)

inline static constexpr unsigned int E86D227FEDABCE23_TypeDefinitionIndex = 22554;

struct alignas(8) E86D227FEDABCE23
{
	::UnityEngine::MiHoYoLodLoader* BD0655FBA11007E5; // 0x10

	::System::Void _ctor(::UnityEngine::MiHoYoLodLoader* BDB010D4D8F08BAD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MiHoYoLodLoader*))((::PBYTE)hIl2Cpp + E86D227FEDABCE23__CTOR_OFFSET))(this, BDB010D4D8F08BAD);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E86D227FEDABCE23_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
