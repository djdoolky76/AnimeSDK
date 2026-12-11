#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO { class Stream; }

#define A04AAAE9849BAB6A_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA4521C0)
#define A04AAAE9849BAB6A_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA4522A0)
#define A04AAAE9849BAB6A__CTOR_OFFSET UNITYSDK_OFFSET(0xA4521B0)

inline static constexpr unsigned int A04AAAE9849BAB6A_TypeDefinitionIndex = 24912;

class A04AAAE9849BAB6A
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A04AAAE9849BAB6A__CTOR_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::System::Int16& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int16&))((::PBYTE)hIl2Cpp + A04AAAE9849BAB6A_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::System::Int16& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int16&))((::PBYTE)hIl2Cpp + A04AAAE9849BAB6A_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
