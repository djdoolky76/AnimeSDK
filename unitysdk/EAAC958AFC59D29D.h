#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EAAC958AFC59D29D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA46C100)
#define EAAC958AFC59D29D_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA46C270)
#define EAAC958AFC59D29D_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA46C0F0)

inline static constexpr unsigned int EAAC958AFC59D29D_TypeDefinitionIndex = 24981;

struct alignas(4) EAAC958AFC59D29D
{
	::System::Int32 F9DDC8252BE69B4E; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 F3CF55BEF90CFF0E; // 0x18

	::System::UInt64 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EAAC958AFC59D29D_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EAAC958AFC59D29D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EAAC958AFC59D29D_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
