#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E6FCEB9AD2B6DA57_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCF357D0)
#define E6FCEB9AD2B6DA57__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCF35980)
#define E6FCEB9AD2B6DA57__CTOR_2_OFFSET UNITYSDK_OFFSET(0xCF359B0)
#define E6FCEB9AD2B6DA57__CTOR_OFFSET UNITYSDK_OFFSET(0xCF35950)

inline static constexpr unsigned int E6FCEB9AD2B6DA57_TypeDefinitionIndex = 16862;

struct alignas(8) E6FCEB9AD2B6DA57
{
	::System::Boolean B2C4E7D018C1036D; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x14
	::System::Int32 F9DDC8252BE69B4E; // 0x18
	::System::Byte _padding1[0x4];
	::System::String* A4B8E28D6CB360E5; // 0x20
	::System::String* E0E99594874441FA; // 0x28
	::System::Boolean EC5D9CBA1C19E637; // 0x30
	::System::Byte _padding2[0x7];
	::Il2CppArray<::System::Int32>* A2FCFB5A1C9A7CA6; // 0x38

	::System::Void _ctor(::System::Boolean B2C4E7D018C1036D, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E6FCEB9AD2B6DA57__CTOR_OFFSET))(this, B2C4E7D018C1036D, AF861BD530DB4C30);
	}

	::System::Void _ctor_1(::System::Boolean B2C4E7D018C1036D, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Int32 F9DDC8252BE69B4E, ::System::String* A4B8E28D6CB360E5, ::System::String* E0E99594874441FA, ::System::Boolean EC5D9CBA1C19E637, ::Il2CppArray<::System::Int32>* A2FCFB5A1C9A7CA6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + E6FCEB9AD2B6DA57__CTOR_1_OFFSET))(this, B2C4E7D018C1036D, AF861BD530DB4C30, F9DDC8252BE69B4E, A4B8E28D6CB360E5, E0E99594874441FA, EC5D9CBA1C19E637, A2FCFB5A1C9A7CA6);
	}

	::System::Void _ctor_2(::System::Boolean B2C4E7D018C1036D, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::String* A4B8E28D6CB360E5, ::System::String* E0E99594874441FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + E6FCEB9AD2B6DA57__CTOR_2_OFFSET))(this, B2C4E7D018C1036D, AF861BD530DB4C30, A4B8E28D6CB360E5, E0E99594874441FA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E6FCEB9AD2B6DA57_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
