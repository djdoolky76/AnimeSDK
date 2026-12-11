#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A5AC0C049C03F7E9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9D1CF40)
#define A5AC0C049C03F7E9_A92934F31F4AD076_OFFSET UNITYSDK_OFFSET(0x9D1CF30)
#define A5AC0C049C03F7E9_FCC7EDD9DDED2B39_OFFSET UNITYSDK_OFFSET(0x9D1D0C0)
#define A5AC0C049C03F7E9__CTOR_OFFSET UNITYSDK_OFFSET(0x9D1D0B0)

inline static constexpr unsigned int A5AC0C049C03F7E9_TypeDefinitionIndex = 22813;

struct alignas(4) A5AC0C049C03F7E9
{
	::miHoYo::HYG::GameplayTags::GameplayTag EAD462C3450DFF94; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A5AC0C049C03F7E9__CTOR_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Void A92934F31F4AD076(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A5AC0C049C03F7E9_A92934F31F4AD076_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A5AC0C049C03F7E9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FCC7EDD9DDED2B39()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A5AC0C049C03F7E9_FCC7EDD9DDED2B39_OFFSET))(this);
	}
};
