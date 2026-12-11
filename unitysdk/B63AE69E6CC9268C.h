#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B63AE69E6CC9268C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x88F0110)
#define B63AE69E6CC9268C_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x88F00E0)
#define B63AE69E6CC9268C_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x88F0100)
#define B63AE69E6CC9268C__CTOR_OFFSET UNITYSDK_OFFSET(0x88F00F0)

inline static constexpr unsigned int B63AE69E6CC9268C_TypeDefinitionIndex = 19667;

struct alignas(4) B63AE69E6CC9268C
{
	::System::Single FBA215E63A83AB86; // 0x10
	::System::Single AA40643DB94356A1; // 0x14
	::System::Boolean F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::Single BECC7B4056C6236B, ::System::Single FFA13C62F4DB3358)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + B63AE69E6CC9268C__CTOR_OFFSET))(this, BECC7B4056C6236B, FFA13C62F4DB3358);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B63AE69E6CC9268C_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B63AE69E6CC9268C_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B63AE69E6CC9268C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
