#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/WallCrawlerState.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A43D60877E8B5F82_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD2CE4B0)
#define A43D60877E8B5F82_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD2CE470)
#define A43D60877E8B5F82_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD2CE490)

inline static constexpr unsigned int A43D60877E8B5F82_TypeDefinitionIndex = 17935;

struct alignas(4) A43D60877E8B5F82
{
	::miHoYo::HYG::Entities::WallCrawlerState F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::WallCrawlerState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::WallCrawlerState))((::PBYTE)hIl2Cpp + A43D60877E8B5F82_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::WallCrawlerState BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::WallCrawlerState(*)(::PVOID))((::PBYTE)hIl2Cpp + A43D60877E8B5F82_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A43D60877E8B5F82_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
