#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AE0EF660C9CABC38_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xA0B36A0)
#define AE0EF660C9CABC38_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA0B34E0)
#define AE0EF660C9CABC38_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xA0B3750)
#define AE0EF660C9CABC38_F2E7D4A95B6FBF73_OFFSET UNITYSDK_OFFSET(0xA0B34C0)
#define AE0EF660C9CABC38_F5542D5C56FE7639_OFFSET UNITYSDK_OFFSET(0xA0B34D0)
#define AE0EF660C9CABC38__CTOR_OFFSET UNITYSDK_OFFSET(0xA0B3690)

inline static constexpr unsigned int AE0EF660C9CABC38_TypeDefinitionIndex = 2634;

struct alignas(4) AE0EF660C9CABC38
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::System::Int32 AD6CB0EFD8E0C42C; // 0x14
	::System::Single F5888F7C52AD2B17; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::System::Int32 F5DF2CCC7A82976F, ::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + AE0EF660C9CABC38__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA, F5DF2CCC7A82976F, E137857F053F828C);
	}

	::System::Int32 F2E7D4A95B6FBF73()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AE0EF660C9CABC38_F2E7D4A95B6FBF73_OFFSET))(this);
	}

	::System::Single F5542D5C56FE7639()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AE0EF660C9CABC38_F5542D5C56FE7639_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::PlayerFollowOperationResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult&))((::PBYTE)hIl2Cpp + AE0EF660C9CABC38_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AE0EF660C9CABC38_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + AE0EF660C9CABC38_EA8651BF27CC47C8_OFFSET))(this);
	}
};
