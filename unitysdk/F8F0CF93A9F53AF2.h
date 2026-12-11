#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Animancer { class AnimancerComponent; }
namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F8F0CF93A9F53AF2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC416830)
#define F8F0CF93A9F53AF2__CTOR_OFFSET UNITYSDK_OFFSET(0xC416820)

inline static constexpr unsigned int F8F0CF93A9F53AF2_TypeDefinitionIndex = 12833;

struct alignas(8) F8F0CF93A9F53AF2
{
	::System::String* EEA3E2B889B6419D; // 0x10
	::Animancer::AnimancerComponent* AC6A9A98B835CDC8; // 0x18
	::System::Boolean B224E6A2BE6A915A; // 0x20

	::System::Void _ctor(::System::String* EEA3E2B889B6419D, ::Animancer::AnimancerComponent* AC6A9A98B835CDC8, ::System::Boolean B224E6A2BE6A915A)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::Animancer::AnimancerComponent*, ::System::Boolean))((::PBYTE)hIl2Cpp + F8F0CF93A9F53AF2__CTOR_OFFSET))(this, EEA3E2B889B6419D, AC6A9A98B835CDC8, B224E6A2BE6A915A);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F8F0CF93A9F53AF2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
