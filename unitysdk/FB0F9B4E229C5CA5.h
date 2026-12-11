#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/PauseReason.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB0F9B4E229C5CA5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC71ACF0)
#define FB0F9B4E229C5CA5__CTOR_OFFSET UNITYSDK_OFFSET(0xC71AE60)

inline static constexpr unsigned int FB0F9B4E229C5CA5_TypeDefinitionIndex = 13953;

struct alignas(4) FB0F9B4E229C5CA5
{
	::miHoYo::HYG::PauseReason A53C58518C570935; // 0x10

	::System::Void _ctor(::miHoYo::HYG::PauseReason A53C58518C570935)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PauseReason))((::PBYTE)hIl2Cpp + FB0F9B4E229C5CA5__CTOR_OFFSET))(this, A53C58518C570935);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB0F9B4E229C5CA5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
