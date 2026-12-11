#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E914F87CCF7E8608_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC76330)
#define E914F87CCF7E8608__CTOR_OFFSET UNITYSDK_OFFSET(0xAC764F0)

inline static constexpr unsigned int E914F87CCF7E8608_TypeDefinitionIndex = 4730;

struct alignas(8) E914F87CCF7E8608
{
	::miHoYo::HYG::GameplayTags::GameplayTag FCAA9CD5A1B5EBB0; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action* BC4FD5E25733084C; // 0x18
	::System::Action_1<::System::UInt64>* BBCA029B2E340F2C; // 0x20
	::System::Boolean F78C7C37E6208D55; // 0x28

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_1<::System::UInt64>* E0ABE82552B7AC45, ::System::Action* B3D271288425E9AB, ::System::Boolean F78C7C37E6208D55)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::System::UInt64>*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + E914F87CCF7E8608__CTOR_OFFSET))(this, AF861BD530DB4C30, E0ABE82552B7AC45, B3D271288425E9AB, F78C7C37E6208D55);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E914F87CCF7E8608_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
