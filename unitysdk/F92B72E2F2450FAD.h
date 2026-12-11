#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F92B72E2F2450FAD_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xAF25760)
#define F92B72E2F2450FAD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAF256B0)
#define F92B72E2F2450FAD_E1E0C885A1941635_OFFSET UNITYSDK_OFFSET(0xAF25910)
#define F92B72E2F2450FAD__CTOR_OFFSET UNITYSDK_OFFSET(0xAF25900)

inline static constexpr unsigned int F92B72E2F2450FAD_TypeDefinitionIndex = 735;

struct alignas(4) F92B72E2F2450FAD
{
	::System::Boolean F795EE274259BF81; // 0x10

	::System::Void _ctor(::System::Boolean A0FCFE6D041AE44E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F92B72E2F2450FAD__CTOR_OFFSET))(this, A0FCFE6D041AE44E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F92B72E2F2450FAD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean E1E0C885A1941635()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F92B72E2F2450FAD_E1E0C885A1941635_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::PlayerFollowOperationResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult&))((::PBYTE)hIl2Cpp + F92B72E2F2450FAD_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
