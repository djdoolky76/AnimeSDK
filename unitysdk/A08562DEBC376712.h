#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A08562DEBC376712_A665C976CAFD396F_OFFSET UNITYSDK_OFFSET(0xC363690)
#define A08562DEBC376712_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC3634B0)
#define A08562DEBC376712_FD2C9CD7F75A3E90_OFFSET UNITYSDK_OFFSET(0xC3636A0)
#define A08562DEBC376712__CTOR_OFFSET UNITYSDK_OFFSET(0xC363680)

inline static constexpr unsigned int A08562DEBC376712_TypeDefinitionIndex = 12384;

struct alignas(4) A08562DEBC376712
{
	::miHoYo::HYG::Entities::Entity BF2642239A7B67A4; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity E2CEC2A6690E15E9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A08562DEBC376712__CTOR_OFFSET))(this, E2CEC2A6690E15E9);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A08562DEBC376712_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::Entity A665C976CAFD396F()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A08562DEBC376712_A665C976CAFD396F_OFFSET))(this);
	}

	::System::Void FD2C9CD7F75A3E90(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A08562DEBC376712_FD2C9CD7F75A3E90_OFFSET))(this, E195662459BB85EA);
	}
};
