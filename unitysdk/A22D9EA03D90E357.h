#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define A22D9EA03D90E357_E3D5284A24BF5B98_OFFSET UNITYSDK_OFFSET(0xB323F60)
#define A22D9EA03D90E357__CTOR_OFFSET UNITYSDK_OFFSET(0xB323F70)

inline static constexpr unsigned int A22D9EA03D90E357_TypeDefinitionIndex = 7158;

struct alignas(4) A22D9EA03D90E357
{
	::System::UInt32 AEBAADB699958DBA; // 0x10

	::System::Void _ctor(::System::UInt32 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A22D9EA03D90E357__CTOR_OFFSET))(this, F91819856C862CCF);
	}

	::System::UInt32 E3D5284A24BF5B98()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A22D9EA03D90E357_E3D5284A24BF5B98_OFFSET))(this);
	}
};
