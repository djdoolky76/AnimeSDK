#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/HoldMoveMode.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BEC79AC2E6960BFE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB016370)
#define BEC79AC2E6960BFE_BDD12C2071FE79F1_OFFSET UNITYSDK_OFFSET(0xB0164F0)
#define BEC79AC2E6960BFE_F219CAC7C182EA25_OFFSET UNITYSDK_OFFSET(0xB016360)
#define BEC79AC2E6960BFE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0164E0)

inline static constexpr unsigned int BEC79AC2E6960BFE_TypeDefinitionIndex = 5911;

struct alignas(4) BEC79AC2E6960BFE
{
	::miHoYo::HYG::Entities::HoldMoveMode E7E809CDB6A82D77; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::HoldMoveMode AD0883B4E44D676B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::HoldMoveMode))((::PBYTE)hIl2Cpp + BEC79AC2E6960BFE__CTOR_OFFSET))(this, AD0883B4E44D676B);
	}

	::System::Void F219CAC7C182EA25(::miHoYo::HYG::Entities::HoldMoveMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::HoldMoveMode))((::PBYTE)hIl2Cpp + BEC79AC2E6960BFE_F219CAC7C182EA25_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BEC79AC2E6960BFE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::HoldMoveMode BDD12C2071FE79F1()
	{
		return ((::miHoYo::HYG::Entities::HoldMoveMode(*)(::PVOID))((::PBYTE)hIl2Cpp + BEC79AC2E6960BFE_BDD12C2071FE79F1_OFFSET))(this);
	}
};
