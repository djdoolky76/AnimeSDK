#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AE3BA566110A6095_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCC90550)
#define AE3BA566110A6095_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCC90530)
#define AE3BA566110A6095_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCC90540)

inline static constexpr unsigned int AE3BA566110A6095_TypeDefinitionIndex = 15884;

struct alignas(4) AE3BA566110A6095
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AE3BA566110A6095_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AE3BA566110A6095_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AE3BA566110A6095_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
