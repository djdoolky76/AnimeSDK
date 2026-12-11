#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveUpdateRotationMode.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A41AC2CBA01C836C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD4EDAE0)
#define A41AC2CBA01C836C_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD4EDAD0)
#define A41AC2CBA01C836C_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD4EDC50)

inline static constexpr unsigned int A41AC2CBA01C836C_TypeDefinitionIndex = 18865;

struct alignas(4) A41AC2CBA01C836C
{
	::miHoYo::HYG::Entities::MoveUpdateRotationMode F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::MoveUpdateRotationMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveUpdateRotationMode))((::PBYTE)hIl2Cpp + A41AC2CBA01C836C_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A41AC2CBA01C836C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::MoveUpdateRotationMode BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::MoveUpdateRotationMode(*)(::PVOID))((::PBYTE)hIl2Cpp + A41AC2CBA01C836C_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
