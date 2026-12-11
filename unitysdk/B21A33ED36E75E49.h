#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B21A33ED36E75E49_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCF89F20)
#define B21A33ED36E75E49_ABF13D8200E43156_OFFSET UNITYSDK_OFFSET(0xCF8A0D0)
#define B21A33ED36E75E49_FEF3EEE8A1DFE45B_OFFSET UNITYSDK_OFFSET(0xCF8A0C0)
#define B21A33ED36E75E49__CTOR_OFFSET UNITYSDK_OFFSET(0xCF89F10)

inline static constexpr unsigned int B21A33ED36E75E49_TypeDefinitionIndex = 17002;

struct alignas(4) B21A33ED36E75E49
{
	::miHoYo::HYG::Entities::Entity AC1D41B49E6F9ACA; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A89CA72C870E3783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B21A33ED36E75E49__CTOR_OFFSET))(this, A89CA72C870E3783);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B21A33ED36E75E49_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void FEF3EEE8A1DFE45B(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B21A33ED36E75E49_FEF3EEE8A1DFE45B_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity ABF13D8200E43156()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + B21A33ED36E75E49_ABF13D8200E43156_OFFSET))(this);
	}
};
