#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Entities { class FurnitureStateMachinePlayerConfig; }

#define A971B04E0D8B095E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC60AB70)
#define A971B04E0D8B095E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC60AB40)
#define A971B04E0D8B095E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC60AB60)
#define A971B04E0D8B095E_BBC0A06EA92BA45A_OFFSET UNITYSDK_OFFSET(0xC60AB50)
#define A971B04E0D8B095E__CTOR_OFFSET UNITYSDK_OFFSET(0xC60AB30)

inline static constexpr unsigned int A971B04E0D8B095E_TypeDefinitionIndex = 13478;

struct alignas(8) A971B04E0D8B095E
{
	::miHoYo::HYG::GameplayTags::GameplayTag E37A51F531E0682C; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::FurnitureStateMachinePlayerConfig* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag F64ED9382B04CF2F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A971B04E0D8B095E__CTOR_OFFSET))(this, F64ED9382B04CF2F);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::FurnitureStateMachinePlayerConfig* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FurnitureStateMachinePlayerConfig*))((::PBYTE)hIl2Cpp + A971B04E0D8B095E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BBC0A06EA92BA45A()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A971B04E0D8B095E_BBC0A06EA92BA45A_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::FurnitureStateMachinePlayerConfig* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::FurnitureStateMachinePlayerConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + A971B04E0D8B095E_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A971B04E0D8B095E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
