#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO { class Stream; }

#define B3322A04511C88EE_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xCF307B0)
#define B3322A04511C88EE_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCF30700)
#define B3322A04511C88EE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF306F0)

inline static constexpr unsigned int B3322A04511C88EE_TypeDefinitionIndex = 16845;

class B3322A04511C88EE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3322A04511C88EE__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::System::UInt32& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::UInt32&))((::PBYTE)hIl2Cpp + B3322A04511C88EE_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::System::UInt32& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::UInt32&))((::PBYTE)hIl2Cpp + B3322A04511C88EE_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
