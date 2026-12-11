#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AEAC37040F72E93E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC654540)
#define AEAC37040F72E93E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC6546D0)
#define AEAC37040F72E93E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC6546E0)

inline static constexpr unsigned int AEAC37040F72E93E_TypeDefinitionIndex = 13620;

struct alignas(4) AEAC37040F72E93E
{
	::System::Single F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AEAC37040F72E93E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AEAC37040F72E93E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single BAEA7504BA9E4F9B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAC37040F72E93E_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
