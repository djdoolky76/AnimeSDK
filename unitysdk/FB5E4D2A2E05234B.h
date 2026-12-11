#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB5E4D2A2E05234B_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xD070E40)
#define FB5E4D2A2E05234B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD070C70)
#define FB5E4D2A2E05234B_B55A3E9286FF814E_OFFSET UNITYSDK_OFFSET(0xD070E20)
#define FB5E4D2A2E05234B_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xD070C60)
#define FB5E4D2A2E05234B__CTOR_OFFSET UNITYSDK_OFFSET(0xD070E30)

inline static constexpr unsigned int FB5E4D2A2E05234B_TypeDefinitionIndex = 1818;

struct alignas(4) FB5E4D2A2E05234B
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::System::UInt32 A8F3A505130D46C5; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::System::UInt32 B78E6D772FA8EC33)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::UInt32))((::PBYTE)hIl2Cpp + FB5E4D2A2E05234B__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA, B78E6D772FA8EC33);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + FB5E4D2A2E05234B_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::PlayerFollowOperationResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult&))((::PBYTE)hIl2Cpp + FB5E4D2A2E05234B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::UInt32 B55A3E9286FF814E()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FB5E4D2A2E05234B_B55A3E9286FF814E_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB5E4D2A2E05234B_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
