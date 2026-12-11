#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define BB0C026A4DE7E0E1_F7D097A64248A9EE_OFFSET UNITYSDK_OFFSET(0x88529F0)
#define BB0C026A4DE7E0E1__CTOR_OFFSET UNITYSDK_OFFSET(0x88529E0)

inline static constexpr unsigned int BB0C026A4DE7E0E1_TypeDefinitionIndex = 19388;

struct alignas(4) BB0C026A4DE7E0E1
{
	::System::Single BA030A1E644F450C; // 0x10

	::System::Void _ctor(::System::Single A9B543FB0CE9D405)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BB0C026A4DE7E0E1__CTOR_OFFSET))(this, A9B543FB0CE9D405);
	}

	::System::Single F7D097A64248A9EE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BB0C026A4DE7E0E1_F7D097A64248A9EE_OFFSET))(this);
	}
};
