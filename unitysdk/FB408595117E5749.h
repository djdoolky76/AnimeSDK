#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB408595117E5749_A086E3B39F7CD85F_OFFSET UNITYSDK_OFFSET(0xC492FA0)
#define FB408595117E5749_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC492FC0)
#define FB408595117E5749_AA7E95ECBE89641B_OFFSET UNITYSDK_OFFSET(0xC492F90)
#define FB408595117E5749_EB6A9B5639D3CA7C_OFFSET UNITYSDK_OFFSET(0xC492FB0)
#define FB408595117E5749_FBD5C60A1A710C5D_OFFSET UNITYSDK_OFFSET(0xC493160)
#define FB408595117E5749__CTOR_OFFSET UNITYSDK_OFFSET(0xC492F80)

inline static constexpr unsigned int FB408595117E5749_TypeDefinitionIndex = 13019;

struct alignas(4) FB408595117E5749
{
	::System::Single ECD3801B9AD6D728; // 0x10
	::System::Single FA4FE100B5E4BF0A; // 0x14

	::System::Void _ctor(::System::Single B84BAC796A137680, ::System::Single A17413593BB94D7F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FB408595117E5749__CTOR_OFFSET))(this, B84BAC796A137680, A17413593BB94D7F);
	}

	::System::Void AA7E95ECBE89641B(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FB408595117E5749_AA7E95ECBE89641B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A086E3B39F7CD85F(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FB408595117E5749_A086E3B39F7CD85F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single EB6A9B5639D3CA7C()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FB408595117E5749_EB6A9B5639D3CA7C_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB408595117E5749_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Single FBD5C60A1A710C5D()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FB408595117E5749_FBD5C60A1A710C5D_OFFSET))(this);
	}
};
