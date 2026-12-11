#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB5E7BC1E9EA1563_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBA7CFF0)
#define FB5E7BC1E9EA1563_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBA7D180)
#define FB5E7BC1E9EA1563_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBA7D190)

inline static constexpr unsigned int FB5E7BC1E9EA1563_TypeDefinitionIndex = 9746;

struct alignas(4) FB5E7BC1E9EA1563
{
	::System::UInt32 F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB5E7BC1E9EA1563_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FB5E7BC1E9EA1563_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FB5E7BC1E9EA1563_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
