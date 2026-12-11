#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE41665E75878C16_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8AC5DC0)
#define FE41665E75878C16__CTOR_OFFSET UNITYSDK_OFFSET(0x8AC60F0)

inline static constexpr unsigned int FE41665E75878C16_TypeDefinitionIndex = 20434;

struct alignas(4) FE41665E75878C16
{
	::UnityEngine::Vector3 AE8DA426A23911D2; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 BB4F46D6D6BD38DF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FE41665E75878C16__CTOR_OFFSET))(this, BB4F46D6D6BD38DF);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE41665E75878C16_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
