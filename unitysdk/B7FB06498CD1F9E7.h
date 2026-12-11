#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B7FB06498CD1F9E7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC511E80)
#define B7FB06498CD1F9E7_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC511E60)
#define B7FB06498CD1F9E7_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC511E70)

inline static constexpr unsigned int B7FB06498CD1F9E7_TypeDefinitionIndex = 1378;

struct alignas(8) B7FB06498CD1F9E7
{
	::System::String* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B7FB06498CD1F9E7_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B7FB06498CD1F9E7_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B7FB06498CD1F9E7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
