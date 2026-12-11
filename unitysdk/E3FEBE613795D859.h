#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E3FEBE613795D859_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBA09F90)
#define E3FEBE613795D859_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBA09F80)
#define E3FEBE613795D859_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBA09F70)

inline static constexpr unsigned int E3FEBE613795D859_TypeDefinitionIndex = 9625;

struct alignas(4) E3FEBE613795D859
{
	::System::Single F3CF55BEF90CFF0E; // 0x10

	::System::Single BAEA7504BA9E4F9B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + E3FEBE613795D859_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E3FEBE613795D859_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E3FEBE613795D859_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
