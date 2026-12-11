#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A8A474E042510756_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xC7698A0)
#define A8A474E042510756_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC7696D0)
#define A8A474E042510756_B55A3E9286FF814E_OFFSET UNITYSDK_OFFSET(0xC7696C0)
#define A8A474E042510756_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xC769890)
#define A8A474E042510756__CTOR_OFFSET UNITYSDK_OFFSET(0xC769880)

inline static constexpr unsigned int A8A474E042510756_TypeDefinitionIndex = 14095;

struct alignas(4) A8A474E042510756
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::System::UInt32 A8F3A505130D46C5; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::System::UInt32 B78E6D772FA8EC33)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::UInt32))((::PBYTE)hIl2Cpp + A8A474E042510756__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA, B78E6D772FA8EC33);
	}

	::System::UInt32 B55A3E9286FF814E()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A474E042510756_B55A3E9286FF814E_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + A8A474E042510756_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A474E042510756_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A8A474E042510756_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
