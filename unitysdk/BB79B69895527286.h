#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BB79B69895527286_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9D61E30)
#define BB79B69895527286_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9D61FA0)
#define BB79B69895527286_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9D61FB0)

inline static constexpr unsigned int BB79B69895527286_TypeDefinitionIndex = 22893;

struct alignas(4) BB79B69895527286
{
	::System::UInt32 F4B6F80C5BA7AE4C; // 0x10
	::System::UInt32 F3CF55BEF90CFF0E; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BB79B69895527286_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BB79B69895527286_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BB79B69895527286_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
