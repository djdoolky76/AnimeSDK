#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED43CF325A226C8C_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xBBAFA00)
#define ED43CF325A226C8C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBBAF850)
#define ED43CF325A226C8C_AFDF521A022DCEE5_OFFSET UNITYSDK_OFFSET(0xBBAF830)
#define ED43CF325A226C8C_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xBBAF820)
#define ED43CF325A226C8C_F8DC4DEDABB9CB51_OFFSET UNITYSDK_OFFSET(0xBBAF810)
#define ED43CF325A226C8C__CTOR_OFFSET UNITYSDK_OFFSET(0xBBAF840)

inline static constexpr unsigned int ED43CF325A226C8C_TypeDefinitionIndex = 10199;

struct alignas(8) ED43CF325A226C8C
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* A93A27C557C36058; // 0x18
	::System::Boolean BA33068F785C200A; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* B79C4F201FE60051, ::System::Boolean FBCEBF6ED12C5D74)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ED43CF325A226C8C__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA, B79C4F201FE60051, FBCEBF6ED12C5D74);
	}

	::System::Boolean F8DC4DEDABB9CB51()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ED43CF325A226C8C_F8DC4DEDABB9CB51_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + ED43CF325A226C8C_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* AFDF521A022DCEE5()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ED43CF325A226C8C_AFDF521A022DCEE5_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::PlayerFollowOperationResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult&))((::PBYTE)hIl2Cpp + ED43CF325A226C8C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED43CF325A226C8C_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
