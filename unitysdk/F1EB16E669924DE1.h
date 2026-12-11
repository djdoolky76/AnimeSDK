#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F1EB16E669924DE1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8927C90)
#define F1EB16E669924DE1_AD0C40E8EC4868D7_OFFSET UNITYSDK_OFFSET(0x8927C60)
#define F1EB16E669924DE1_E91494B331DFBD94_OFFSET UNITYSDK_OFFSET(0x8927C70)
#define F1EB16E669924DE1__CTOR_OFFSET UNITYSDK_OFFSET(0x8927C80)

inline static constexpr unsigned int F1EB16E669924DE1_TypeDefinitionIndex = 19749;

struct alignas(4) F1EB16E669924DE1
{
	::System::UInt32 E889FB2FCD17F4F2; // 0x10

	::System::Void _ctor(::System::UInt32 E398157556C48967)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F1EB16E669924DE1__CTOR_OFFSET))(this, E398157556C48967);
	}

	::System::UInt32 AD0C40E8EC4868D7()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + F1EB16E669924DE1_AD0C40E8EC4868D7_OFFSET))(this);
	}

	::System::Void E91494B331DFBD94(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F1EB16E669924DE1_E91494B331DFBD94_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F1EB16E669924DE1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
