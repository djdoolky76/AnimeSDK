#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B813198E850FC786_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x859D160)
#define B813198E850FC786_E1E0C885A1941635_OFFSET UNITYSDK_OFFSET(0x859D2F0)
#define B813198E850FC786_E6FF0F363BC45688_OFFSET UNITYSDK_OFFSET(0x859D140)
#define B813198E850FC786__CTOR_OFFSET UNITYSDK_OFFSET(0x859D150)

inline static constexpr unsigned int B813198E850FC786_TypeDefinitionIndex = 69;

struct alignas(4) B813198E850FC786
{
	::System::Boolean F795EE274259BF81; // 0x10

	::System::Void _ctor(::System::Boolean A0FCFE6D041AE44E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B813198E850FC786__CTOR_OFFSET))(this, A0FCFE6D041AE44E);
	}

	::System::Void E6FF0F363BC45688(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B813198E850FC786_E6FF0F363BC45688_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B813198E850FC786_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean E1E0C885A1941635()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B813198E850FC786_E1E0C885A1941635_OFFSET))(this);
	}
};
