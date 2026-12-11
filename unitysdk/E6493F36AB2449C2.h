#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E6493F36AB2449C2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC4BCA00)
#define E6493F36AB2449C2_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC4BCB70)
#define E6493F36AB2449C2_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC4BC9F0)

inline static constexpr unsigned int E6493F36AB2449C2_TypeDefinitionIndex = 13116;

struct alignas(4) E6493F36AB2449C2
{
	::System::Int32 F3CF55BEF90CFF0E; // 0x10

	::System::Int32 BAEA7504BA9E4F9B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E6493F36AB2449C2_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E6493F36AB2449C2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E6493F36AB2449C2_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
