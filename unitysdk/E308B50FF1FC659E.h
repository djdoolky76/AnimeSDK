#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E308B50FF1FC659E_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xCBFD210)
#define E308B50FF1FC659E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCBFD160)
#define E308B50FF1FC659E_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xCBFD4C0)
#define E308B50FF1FC659E_F547FC7CB2DF9F80_OFFSET UNITYSDK_OFFSET(0xCBFD150)
#define E308B50FF1FC659E__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFD4B0)

inline static constexpr unsigned int E308B50FF1FC659E_TypeDefinitionIndex = 15677;

struct alignas(4) E308B50FF1FC659E
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity EB900B0E07346F40; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::miHoYo::HYG::Entities::Entity B047D8644A566BBB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E308B50FF1FC659E__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA, B047D8644A566BBB);
	}

	::miHoYo::HYG::Entities::Entity F547FC7CB2DF9F80()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + E308B50FF1FC659E_F547FC7CB2DF9F80_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E308B50FF1FC659E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + E308B50FF1FC659E_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::PlayerFollowOperationResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult&))((::PBYTE)hIl2Cpp + E308B50FF1FC659E_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
