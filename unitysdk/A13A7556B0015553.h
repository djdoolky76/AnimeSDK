#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A13A7556B0015553_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x85957D0)
#define A13A7556B0015553_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x85957B0)
#define A13A7556B0015553_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x85958E0)
#define A13A7556B0015553__CTOR_OFFSET UNITYSDK_OFFSET(0x85957C0)

inline static constexpr unsigned int A13A7556B0015553_TypeDefinitionIndex = 53;

struct alignas(4) A13A7556B0015553
{
	::System::Int32 A49D34EC4D431153; // 0x10
	::System::Int32 F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A13A7556B0015553__CTOR_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void B6D2684ADD1E9994(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A13A7556B0015553_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A13A7556B0015553_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Int32 BAEA7504BA9E4F9B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A13A7556B0015553_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
