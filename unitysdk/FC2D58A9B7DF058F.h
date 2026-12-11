#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FC2D58A9B7DF058F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBE25C20)
#define FC2D58A9B7DF058F_B0CC5A87C46E4956_OFFSET UNITYSDK_OFFSET(0xBE25D90)
#define FC2D58A9B7DF058F_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBE25DA0)
#define FC2D58A9B7DF058F_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBE25DB0)
#define FC2D58A9B7DF058F_E6BBB028FD04B54A_OFFSET UNITYSDK_OFFSET(0xBE25DC0)
#define FC2D58A9B7DF058F__CTOR_OFFSET UNITYSDK_OFFSET(0xBE25DD0)

inline static constexpr unsigned int FC2D58A9B7DF058F_TypeDefinitionIndex = 10865;

struct alignas(4) FC2D58A9B7DF058F
{
	::System::Int32 AB4D43B12AB65628; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::Int32 F9DDC8252BE69B4E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FC2D58A9B7DF058F__CTOR_OFFSET))(this, F9DDC8252BE69B4E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FC2D58A9B7DF058F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B0CC5A87C46E4956(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FC2D58A9B7DF058F_B0CC5A87C46E4956_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FC2D58A9B7DF058F_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt64 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FC2D58A9B7DF058F_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Int32 E6BBB028FD04B54A()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FC2D58A9B7DF058F_E6BBB028FD04B54A_OFFSET))(this);
	}
};
