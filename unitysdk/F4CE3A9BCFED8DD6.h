#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class MiHoYoLodLoader; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F4CE3A9BCFED8DD6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA897460)
#define F4CE3A9BCFED8DD6__CTOR_OFFSET UNITYSDK_OFFSET(0xA8975D0)

inline static constexpr unsigned int F4CE3A9BCFED8DD6_TypeDefinitionIndex = 3391;

struct alignas(8) F4CE3A9BCFED8DD6
{
	::UnityEngine::MiHoYoLodLoader* BD0655FBA11007E5; // 0x10

	::System::Void _ctor(::UnityEngine::MiHoYoLodLoader* BDB010D4D8F08BAD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MiHoYoLodLoader*))((::PBYTE)hIl2Cpp + F4CE3A9BCFED8DD6__CTOR_OFFSET))(this, BDB010D4D8F08BAD);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F4CE3A9BCFED8DD6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
