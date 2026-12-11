#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E1C3C606235C9DEA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC8E6740)
#define E1C3C606235C9DEA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC8E68D0)
#define E1C3C606235C9DEA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC8E68E0)
#define E1C3C606235C9DEA__CTOR_OFFSET UNITYSDK_OFFSET(0xC8E6730)

inline static constexpr unsigned int E1C3C606235C9DEA_TypeDefinitionIndex = 14779;

struct alignas(4) E1C3C606235C9DEA
{
	::System::Int32 F9DDC8252BE69B4E; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::Int32 F9DDC8252BE69B4E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E1C3C606235C9DEA__CTOR_OFFSET))(this, F9DDC8252BE69B4E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E1C3C606235C9DEA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E1C3C606235C9DEA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt64 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + E1C3C606235C9DEA_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
