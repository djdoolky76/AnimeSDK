#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Entities { class PrefabBakedData; }

#define B0875EE69C689B48_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x88F0DB0)
#define B0875EE69C689B48_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x88F0F40)
#define B0875EE69C689B48_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x88F0DA0)

inline static constexpr unsigned int B0875EE69C689B48_TypeDefinitionIndex = 19670;

struct alignas(8) B0875EE69C689B48
{
	::miHoYo::HYG::Entities::PrefabBakedData* F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::Entities::PrefabBakedData* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::PrefabBakedData*(*)(::PVOID))((::PBYTE)hIl2Cpp + B0875EE69C689B48_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B0875EE69C689B48_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::PrefabBakedData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PrefabBakedData*))((::PBYTE)hIl2Cpp + B0875EE69C689B48_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
