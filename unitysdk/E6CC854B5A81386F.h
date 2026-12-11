#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E6CC854B5A81386F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD13DE50)
#define E6CC854B5A81386F_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD13DE40)
#define E6CC854B5A81386F_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD13DE30)

inline static constexpr unsigned int E6CC854B5A81386F_TypeDefinitionIndex = 17406;

struct alignas(4) E6CC854B5A81386F
{
	::System::UInt32 F3CF55BEF90CFF0E; // 0x10

	::System::UInt32 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + E6CC854B5A81386F_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E6CC854B5A81386F_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E6CC854B5A81386F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
