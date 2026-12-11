#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F21B6DB256A5D8A3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCC96900)
#define F21B6DB256A5D8A3_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCC968F0)
#define F21B6DB256A5D8A3_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCC96A90)

inline static constexpr unsigned int F21B6DB256A5D8A3_TypeDefinitionIndex = 15899;

struct alignas(4) F21B6DB256A5D8A3
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F21B6DB256A5D8A3_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F21B6DB256A5D8A3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F21B6DB256A5D8A3_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
