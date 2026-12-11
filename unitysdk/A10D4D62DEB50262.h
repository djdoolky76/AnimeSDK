#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A10D4D62DEB50262_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x856C8A0)
#define A10D4D62DEB50262__CTOR_OFFSET UNITYSDK_OFFSET(0x856CA20)

inline static constexpr unsigned int A10D4D62DEB50262_TypeDefinitionIndex = 22;

struct alignas(4) A10D4D62DEB50262
{
	::miHoYo::HYG::Entities::MoveTaskHandle B09041D45FDA2643; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::MoveTaskHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskHandle))((::PBYTE)hIl2Cpp + A10D4D62DEB50262__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A10D4D62DEB50262_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
