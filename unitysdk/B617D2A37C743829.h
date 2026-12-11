#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B617D2A37C743829_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCA6D6D0)
#define B617D2A37C743829_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCA6D6A0)
#define B617D2A37C743829_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCA6D6B0)
#define B617D2A37C743829__CTOR_OFFSET UNITYSDK_OFFSET(0xCA6D6C0)

inline static constexpr unsigned int B617D2A37C743829_TypeDefinitionIndex = 1528;

struct alignas(4) B617D2A37C743829
{
	::miHoYo::HYG::GameplayTags::GameplayTag BA4ACEA2C46A3AEE; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag F64ED9382B04CF2F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B617D2A37C743829__CTOR_OFFSET))(this, F64ED9382B04CF2F);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B617D2A37C743829_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B617D2A37C743829_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B617D2A37C743829_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
