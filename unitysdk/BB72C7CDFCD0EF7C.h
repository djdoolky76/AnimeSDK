#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/SleepState.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BB72C7CDFCD0EF7C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC6863D0)
#define BB72C7CDFCD0EF7C_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC686580)
#define BB72C7CDFCD0EF7C_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC686570)

inline static constexpr unsigned int BB72C7CDFCD0EF7C_TypeDefinitionIndex = 13718;

struct alignas(4) BB72C7CDFCD0EF7C
{
	::miHoYo::HYG::Entities::SleepState F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BB72C7CDFCD0EF7C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::SleepState BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::SleepState(*)(::PVOID))((::PBYTE)hIl2Cpp + BB72C7CDFCD0EF7C_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::SleepState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::SleepState))((::PBYTE)hIl2Cpp + BB72C7CDFCD0EF7C_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
