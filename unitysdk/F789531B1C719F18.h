#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F789531B1C719F18_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC141320)
#define F789531B1C719F18_B7908430B31CAD3F_OFFSET UNITYSDK_OFFSET(0xC141310)
#define F789531B1C719F18_EC075C72F883CD56_OFFSET UNITYSDK_OFFSET(0xC141580)
#define F789531B1C719F18_EFD7CDCB07412C5D_OFFSET UNITYSDK_OFFSET(0xC141560)
#define F789531B1C719F18_FD68E09C174CB51C_OFFSET UNITYSDK_OFFSET(0xC141570)
#define F789531B1C719F18__CTOR_OFFSET UNITYSDK_OFFSET(0xC141300)

inline static constexpr unsigned int F789531B1C719F18_TypeDefinitionIndex = 11709;

struct alignas(4) F789531B1C719F18
{
	::miHoYo::HYG::GameplayTags::GameplayTag E614DA357AE93386; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 B8306F7A9F613BEC; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E445072D84CAA3CB, ::System::UInt64 E16A54965DF5FA81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64))((::PBYTE)hIl2Cpp + F789531B1C719F18__CTOR_OFFSET))(this, E445072D84CAA3CB, E16A54965DF5FA81);
	}

	::System::Void B7908430B31CAD3F(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F789531B1C719F18_B7908430B31CAD3F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F789531B1C719F18_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::UInt64 EFD7CDCB07412C5D()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + F789531B1C719F18_EFD7CDCB07412C5D_OFFSET))(this);
	}

	::System::Void FD68E09C174CB51C(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F789531B1C719F18_FD68E09C174CB51C_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag EC075C72F883CD56()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + F789531B1C719F18_EC075C72F883CD56_OFFSET))(this);
	}
};
