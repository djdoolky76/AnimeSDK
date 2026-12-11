#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F148DFFACE29634C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xADA9680)
#define F148DFFACE29634C_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xADA9720)
#define F148DFFACE29634C_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xADA9670)

inline static constexpr unsigned int F148DFFACE29634C_TypeDefinitionIndex = 5176;

struct alignas(4) F148DFFACE29634C
{
	::System::UInt64 F3CF55BEF90CFF0E; // 0x10

	::System::UInt64 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + F148DFFACE29634C_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F148DFFACE29634C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F148DFFACE29634C_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
