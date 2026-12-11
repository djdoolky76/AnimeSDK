#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BC1D83B8E8243AC1_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0x8D7E7C0)
#define BC1D83B8E8243AC1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8D7E710)
#define BC1D83B8E8243AC1_E53695B67B565A33_OFFSET UNITYSDK_OFFSET(0x8D7E980)
#define BC1D83B8E8243AC1_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0x8D7E990)
#define BC1D83B8E8243AC1__CTOR_OFFSET UNITYSDK_OFFSET(0x8D7E970)

inline static constexpr unsigned int BC1D83B8E8243AC1_TypeDefinitionIndex = 21216;

struct alignas(4) BC1D83B8E8243AC1
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 AFD415EB9A87E99E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::System::UInt64 E459A7007A864FAD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::UInt64))((::PBYTE)hIl2Cpp + BC1D83B8E8243AC1__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA, E459A7007A864FAD);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BC1D83B8E8243AC1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::UInt64 E53695B67B565A33()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BC1D83B8E8243AC1_E53695B67B565A33_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::PlayerFollowOperationResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult&))((::PBYTE)hIl2Cpp + BC1D83B8E8243AC1_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + BC1D83B8E8243AC1_EA8651BF27CC47C8_OFFSET))(this);
	}
};
