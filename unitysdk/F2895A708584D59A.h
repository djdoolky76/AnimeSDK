#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F2895A708584D59A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8837BB0)
#define F2895A708584D59A_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8837BA0)
#define F2895A708584D59A_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8837B90)

inline static constexpr unsigned int F2895A708584D59A_TypeDefinitionIndex = 19337;

struct alignas(4) F2895A708584D59A
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F2895A708584D59A_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F2895A708584D59A_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F2895A708584D59A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
