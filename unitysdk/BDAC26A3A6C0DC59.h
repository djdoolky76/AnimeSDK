#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BDAC26A3A6C0DC59_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD0F5030)
#define BDAC26A3A6C0DC59_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD0F51C0)
#define BDAC26A3A6C0DC59_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD0F5020)

inline static constexpr unsigned int BDAC26A3A6C0DC59_TypeDefinitionIndex = 17274;

struct alignas(4) BDAC26A3A6C0DC59
{
	::System::UInt32 F3CF55BEF90CFF0E; // 0x10

	::System::UInt32 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAC26A3A6C0DC59_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BDAC26A3A6C0DC59_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BDAC26A3A6C0DC59_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
