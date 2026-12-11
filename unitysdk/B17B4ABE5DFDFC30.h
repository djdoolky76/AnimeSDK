#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EICIsland; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B17B4ABE5DFDFC30_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA4C99B0)
#define B17B4ABE5DFDFC30_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA4C99A0)
#define B17B4ABE5DFDFC30_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA4C9B40)

inline static constexpr unsigned int B17B4ABE5DFDFC30_TypeDefinitionIndex = 25096;

struct alignas(8) B17B4ABE5DFDFC30
{
	::miHoYo::HYG::Entities::EICIsland* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::EICIsland* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EICIsland*))((::PBYTE)hIl2Cpp + B17B4ABE5DFDFC30_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B17B4ABE5DFDFC30_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::EICIsland* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::EICIsland*(*)(::PVOID))((::PBYTE)hIl2Cpp + B17B4ABE5DFDFC30_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
