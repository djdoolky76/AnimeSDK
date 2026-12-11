#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EF92A1D5C82E6C00_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xB105D70)
#define EF92A1D5C82E6C00_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB105BC0)
#define EF92A1D5C82E6C00_E53695B67B565A33_OFFSET UNITYSDK_OFFSET(0xB105BB0)
#define EF92A1D5C82E6C00_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xB105BA0)
#define EF92A1D5C82E6C00__CTOR_OFFSET UNITYSDK_OFFSET(0xB105E20)

inline static constexpr unsigned int EF92A1D5C82E6C00_TypeDefinitionIndex = 6360;

struct alignas(4) EF92A1D5C82E6C00
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 AFD415EB9A87E99E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::System::UInt64 E459A7007A864FAD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::UInt64))((::PBYTE)hIl2Cpp + EF92A1D5C82E6C00__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA, E459A7007A864FAD);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + EF92A1D5C82E6C00_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::UInt64 E53695B67B565A33()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EF92A1D5C82E6C00_E53695B67B565A33_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::PlayerFollowOperationResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult&))((::PBYTE)hIl2Cpp + EF92A1D5C82E6C00_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EF92A1D5C82E6C00_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
