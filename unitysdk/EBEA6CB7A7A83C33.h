#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EBEA6CB7A7A83C33_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xACD6A90)

inline static constexpr unsigned int EBEA6CB7A7A83C33_TypeDefinitionIndex = 4888;

struct alignas(4) EBEA6CB7A7A83C33
{
	::System::Boolean AA105FA3077BD0E9; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EBEA6CB7A7A83C33_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
