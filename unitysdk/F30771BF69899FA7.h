#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F30771BF69899FA7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD4A9140)
#define F30771BF69899FA7_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD4A9130)
#define F30771BF69899FA7_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD4A92B0)
#define F30771BF69899FA7__CTOR_OFFSET UNITYSDK_OFFSET(0xD4A92C0)

inline static constexpr unsigned int F30771BF69899FA7_TypeDefinitionIndex = 18705;

struct alignas(4) F30771BF69899FA7
{
	::miHoYo::HYG::GameplayTags::GameplayTag F5B71A1392E210F8; // 0x10
	::System::Int32 F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F30771BF69899FA7__CTOR_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Void B6D2684ADD1E9994(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F30771BF69899FA7_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F30771BF69899FA7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Int32 BAEA7504BA9E4F9B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F30771BF69899FA7_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
