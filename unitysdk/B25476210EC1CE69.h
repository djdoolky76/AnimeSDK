#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B25476210EC1CE69_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8E4FF30)
#define B25476210EC1CE69_F528D9A8DAD2548C_OFFSET UNITYSDK_OFFSET(0x8E500C0)
#define B25476210EC1CE69_F82335C0AF76AF51_OFFSET UNITYSDK_OFFSET(0x8E4FF20)
#define B25476210EC1CE69__CTOR_OFFSET UNITYSDK_OFFSET(0x8E500D0)

inline static constexpr unsigned int B25476210EC1CE69_TypeDefinitionIndex = 21521;

struct alignas(8) B25476210EC1CE69
{
	::System::String* A3C35BBB6E990F67; // 0x10

	::System::Void _ctor(::System::String* FE06BCD529586865)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B25476210EC1CE69__CTOR_OFFSET))(this, FE06BCD529586865);
	}

	::System::Void F82335C0AF76AF51(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B25476210EC1CE69_F82335C0AF76AF51_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B25476210EC1CE69_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::String* F528D9A8DAD2548C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B25476210EC1CE69_F528D9A8DAD2548C_OFFSET))(this);
	}
};
