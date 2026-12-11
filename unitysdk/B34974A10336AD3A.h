#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B34974A10336AD3A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x86ABE60)
#define B34974A10336AD3A_B7908430B31CAD3F_OFFSET UNITYSDK_OFFSET(0x86AC0A0)
#define B34974A10336AD3A_EC075C72F883CD56_OFFSET UNITYSDK_OFFSET(0x86ABE50)
#define B34974A10336AD3A__CTOR_OFFSET UNITYSDK_OFFSET(0x86AC0B0)

inline static constexpr unsigned int B34974A10336AD3A_TypeDefinitionIndex = 1906;

struct alignas(4) B34974A10336AD3A
{
	::miHoYo::HYG::GameplayTags::GameplayTag E614DA357AE93386; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 B2C7D58EB45B4E74; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E445072D84CAA3CB, ::System::UInt64 E16A54965DF5FA81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64))((::PBYTE)hIl2Cpp + B34974A10336AD3A__CTOR_OFFSET))(this, E445072D84CAA3CB, E16A54965DF5FA81);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag EC075C72F883CD56()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + B34974A10336AD3A_EC075C72F883CD56_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B34974A10336AD3A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B7908430B31CAD3F(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B34974A10336AD3A_B7908430B31CAD3F_OFFSET))(this, E195662459BB85EA);
	}
};
