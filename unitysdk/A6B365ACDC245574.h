#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO { class Stream; }

#define A6B365ACDC245574_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x9C46690)
#define A6B365ACDC245574_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9C46770)
#define A6B365ACDC245574__CTOR_OFFSET UNITYSDK_OFFSET(0x9C46680)

inline static constexpr unsigned int A6B365ACDC245574_TypeDefinitionIndex = 22542;

class A6B365ACDC245574
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6B365ACDC245574__CTOR_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::System::Single& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Single&))((::PBYTE)hIl2Cpp + A6B365ACDC245574_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::System::Single& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Single&))((::PBYTE)hIl2Cpp + A6B365ACDC245574_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
