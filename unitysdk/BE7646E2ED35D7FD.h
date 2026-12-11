#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class HygCharacterMovement_F91E9411D8F33D38;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE7646E2ED35D7FD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA0379E0)

inline static constexpr unsigned int BE7646E2ED35D7FD_TypeDefinitionIndex = 23754;

struct alignas(8) BE7646E2ED35D7FD
{
	::System::Boolean A22745965382A559; // 0x10
	::System::Byte _padding0[0x7];
	::HygCharacterMovement_F91E9411D8F33D38* FB24A3D5CE80D662; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE7646E2ED35D7FD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
