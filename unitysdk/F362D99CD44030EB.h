#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F362D99CD44030EB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9ADF4F0)
#define F362D99CD44030EB_B0CC5A87C46E4956_OFFSET UNITYSDK_OFFSET(0x9ADF4C0)
#define F362D99CD44030EB_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9ADF4D0)
#define F362D99CD44030EB_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9ADF660)
#define F362D99CD44030EB_E6BBB028FD04B54A_OFFSET UNITYSDK_OFFSET(0x9ADF4E0)
#define F362D99CD44030EB__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADF4B0)

inline static constexpr unsigned int F362D99CD44030EB_TypeDefinitionIndex = 2364;

struct alignas(4) F362D99CD44030EB
{
	::System::Int32 AB4D43B12AB65628; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::System::Int32 F9DDC8252BE69B4E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F362D99CD44030EB__CTOR_OFFSET))(this, F9DDC8252BE69B4E);
	}

	::System::Void B0CC5A87C46E4956(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F362D99CD44030EB_B0CC5A87C46E4956_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F362D99CD44030EB_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 E6BBB028FD04B54A()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F362D99CD44030EB_E6BBB028FD04B54A_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F362D99CD44030EB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F362D99CD44030EB_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
