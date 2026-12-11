#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F9B8965804BFE046_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD0BC510)
#define F9B8965804BFE046_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD0BC500)
#define F9B8965804BFE046_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD0BC680)

inline static constexpr unsigned int F9B8965804BFE046_TypeDefinitionIndex = 17204;

struct alignas(4) F9B8965804BFE046
{
	::System::Int32 F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F9B8965804BFE046_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F9B8965804BFE046_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Int32 BAEA7504BA9E4F9B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F9B8965804BFE046_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
