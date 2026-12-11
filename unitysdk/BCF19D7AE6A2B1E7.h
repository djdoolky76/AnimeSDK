#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BCF19D7AE6A2B1E7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA404E00)
#define BCF19D7AE6A2B1E7_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA404F90)
#define BCF19D7AE6A2B1E7_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA404FA0)

inline static constexpr unsigned int BCF19D7AE6A2B1E7_TypeDefinitionIndex = 24815;

struct alignas(4) BCF19D7AE6A2B1E7
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BCF19D7AE6A2B1E7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCF19D7AE6A2B1E7_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCF19D7AE6A2B1E7_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
