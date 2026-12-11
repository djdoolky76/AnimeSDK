#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A8AA92BC21B01134_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA9E7B40)
#define A8AA92BC21B01134_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA9E7B30)
#define A8AA92BC21B01134_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA9E7CC0)
#define A8AA92BC21B01134__CTOR_OFFSET UNITYSDK_OFFSET(0xA9E7CD0)

inline static constexpr unsigned int A8AA92BC21B01134_TypeDefinitionIndex = 494;

struct alignas(4) A8AA92BC21B01134
{
	::System::Single FBA215E63A83AB86; // 0x10
	::System::Single AA40643DB94356A1; // 0x14
	::System::Boolean F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::Single BECC7B4056C6236B, ::System::Single FFA13C62F4DB3358)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + A8AA92BC21B01134__CTOR_OFFSET))(this, BECC7B4056C6236B, FFA13C62F4DB3358);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A8AA92BC21B01134_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A8AA92BC21B01134_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A8AA92BC21B01134_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
