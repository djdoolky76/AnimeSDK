#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B6AE0EBE5DA7FAAF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD4FECB0)
#define B6AE0EBE5DA7FAAF_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD4FEE60)
#define B6AE0EBE5DA7FAAF_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD4FEE50)

inline static constexpr unsigned int B6AE0EBE5DA7FAAF_TypeDefinitionIndex = 18918;

struct alignas(4) B6AE0EBE5DA7FAAF
{
	::System::Single F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B6AE0EBE5DA7FAAF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Single BAEA7504BA9E4F9B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + B6AE0EBE5DA7FAAF_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B6AE0EBE5DA7FAAF_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
