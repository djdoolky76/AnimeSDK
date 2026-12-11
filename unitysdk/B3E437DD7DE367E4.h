#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO { class Stream; }

#define B3E437DD7DE367E4_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA2ACAC0)
#define B3E437DD7DE367E4_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA2AC9F0)
#define B3E437DD7DE367E4__CTOR_OFFSET UNITYSDK_OFFSET(0xA2ACAB0)

inline static constexpr unsigned int B3E437DD7DE367E4_TypeDefinitionIndex = 24433;

class B3E437DD7DE367E4
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3E437DD7DE367E4__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::System::UInt16& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::UInt16&))((::PBYTE)hIl2Cpp + B3E437DD7DE367E4_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::System::UInt16& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::UInt16&))((::PBYTE)hIl2Cpp + B3E437DD7DE367E4_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
