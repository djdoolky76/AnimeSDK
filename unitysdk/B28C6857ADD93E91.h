#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B28C6857ADD93E91_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD207090)
#define B28C6857ADD93E91_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD207080)
#define B28C6857ADD93E91_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD2072C0)

inline static constexpr unsigned int B28C6857ADD93E91_TypeDefinitionIndex = 17623;

struct alignas(4) B28C6857ADD93E91
{
	::System::Single F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B28C6857ADD93E91_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B28C6857ADD93E91_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Single BAEA7504BA9E4F9B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + B28C6857ADD93E91_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
