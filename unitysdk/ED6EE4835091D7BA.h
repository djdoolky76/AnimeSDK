#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED6EE4835091D7BA_A5F5DDC6E1B9E90B_OFFSET UNITYSDK_OFFSET(0xD1ABD40)
#define ED6EE4835091D7BA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD1ABD70)
#define ED6EE4835091D7BA_AEEB50983E092E2D_OFFSET UNITYSDK_OFFSET(0xD1ABD60)
#define ED6EE4835091D7BA__CTOR_OFFSET UNITYSDK_OFFSET(0xD1ABD50)

inline static constexpr unsigned int ED6EE4835091D7BA_TypeDefinitionIndex = 17525;

struct alignas(4) ED6EE4835091D7BA
{
	::System::Int64 E21818F7D4A57CAB; // 0x10

	::System::Void _ctor(::System::Int64 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + ED6EE4835091D7BA__CTOR_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void A5F5DDC6E1B9E90B(::System::Int64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + ED6EE4835091D7BA_A5F5DDC6E1B9E90B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int64 AEEB50983E092E2D()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + ED6EE4835091D7BA_AEEB50983E092E2D_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED6EE4835091D7BA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
