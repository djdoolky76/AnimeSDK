#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AAF0E2D7E1BF3B74_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA46B6E0)
#define AAF0E2D7E1BF3B74_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA46B870)
#define AAF0E2D7E1BF3B74_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA46B880)

inline static constexpr unsigned int AAF0E2D7E1BF3B74_TypeDefinitionIndex = 24977;

struct alignas(4) AAF0E2D7E1BF3B74
{
	::System::UInt32 F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AAF0E2D7E1BF3B74_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AAF0E2D7E1BF3B74_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAF0E2D7E1BF3B74_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
