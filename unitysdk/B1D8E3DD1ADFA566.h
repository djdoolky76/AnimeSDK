#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B1D8E3DD1ADFA566_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA5E56C0)
#define B1D8E3DD1ADFA566_AB09C89BAD58BF7C_OFFSET UNITYSDK_OFFSET(0xA5E5860)
#define B1D8E3DD1ADFA566_AE4BA7E925D23658_OFFSET UNITYSDK_OFFSET(0xA5E5870)
#define B1D8E3DD1ADFA566__CTOR_OFFSET UNITYSDK_OFFSET(0xA5E56B0)

inline static constexpr unsigned int B1D8E3DD1ADFA566_TypeDefinitionIndex = 2736;

struct alignas(4) B1D8E3DD1ADFA566
{
	::miHoYo::HYG::Entities::Entity EB314AECDE2D2F08; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A8268DDE81B2290C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B1D8E3DD1ADFA566__CTOR_OFFSET))(this, A8268DDE81B2290C);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B1D8E3DD1ADFA566_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::Entity AB09C89BAD58BF7C()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + B1D8E3DD1ADFA566_AB09C89BAD58BF7C_OFFSET))(this);
	}

	::System::Void AE4BA7E925D23658(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B1D8E3DD1ADFA566_AE4BA7E925D23658_OFFSET))(this, E195662459BB85EA);
	}
};
