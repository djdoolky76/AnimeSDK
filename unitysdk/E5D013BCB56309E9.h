#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5D013BCB56309E9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA301E50)
#define E5D013BCB56309E9_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA301FC0)
#define E5D013BCB56309E9_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA301FD0)

inline static constexpr unsigned int E5D013BCB56309E9_TypeDefinitionIndex = 24546;

struct alignas(4) E5D013BCB56309E9
{
	::System::Single F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5D013BCB56309E9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E5D013BCB56309E9_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single BAEA7504BA9E4F9B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + E5D013BCB56309E9_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
