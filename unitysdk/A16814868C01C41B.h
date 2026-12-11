#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }

#define A16814868C01C41B_ABF13D8200E43156_OFFSET UNITYSDK_OFFSET(0xAA854A0)
#define A16814868C01C41B_B92F2F4861E7EA36_OFFSET UNITYSDK_OFFSET(0xAA854F0)
#define A16814868C01C41B_E77868E60CBD67B0_OFFSET UNITYSDK_OFFSET(0xAA853B0)
#define A16814868C01C41B_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0xAA854D0)
#define A16814868C01C41B_FDB0DB24B6823658_OFFSET UNITYSDK_OFFSET(0xAA854E0)
#define A16814868C01C41B__CTOR_OFFSET UNITYSDK_OFFSET(0xAA854B0)

inline static constexpr unsigned int A16814868C01C41B_TypeDefinitionIndex = 3945;

struct alignas(8) A16814868C01C41B
{
	::miHoYo::HYG::GameplayTags::GameplayTag FBB3E868CBD4A13F; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity AC1D41B49E6F9ACA; // 0x18
	::miHoYo::HYG::Entities::Entity FBECDC88AA5DFB3A; // 0x28
	::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* FCA7E1ED0A5D5EB4; // 0x38

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag F4C97698A8FFE5EC, ::miHoYo::HYG::Entities::Entity A89CA72C870E3783, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* ACA4591CC6B084D7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*))((::PBYTE)hIl2Cpp + A16814868C01C41B__CTOR_OFFSET))(this, F4C97698A8FFE5EC, A89CA72C870E3783, A729875DF9D84702, ACA4591CC6B084D7);
	}

	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData E77868E60CBD67B0()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData(*)(::PVOID))((::PBYTE)hIl2Cpp + A16814868C01C41B_E77868E60CBD67B0_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity ABF13D8200E43156()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A16814868C01C41B_ABF13D8200E43156_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity F8B64B50F93EB17C()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A16814868C01C41B_F8B64B50F93EB17C_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FDB0DB24B6823658()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A16814868C01C41B_FDB0DB24B6823658_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* B92F2F4861E7EA36()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + A16814868C01C41B_B92F2F4861E7EA36_OFFSET))(this);
	}
};
