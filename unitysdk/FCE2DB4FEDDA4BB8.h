#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO { class Stream; }

#define FCE2DB4FEDDA4BB8_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x86BE620)
#define FCE2DB4FEDDA4BB8_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x86BE6F0)
#define FCE2DB4FEDDA4BB8__CTOR_OFFSET UNITYSDK_OFFSET(0x86BE7A0)

inline static constexpr unsigned int FCE2DB4FEDDA4BB8_TypeDefinitionIndex = 1939;

class FCE2DB4FEDDA4BB8
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCE2DB4FEDDA4BB8__CTOR_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::System::SByte& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::SByte&))((::PBYTE)hIl2Cpp + FCE2DB4FEDDA4BB8_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::System::SByte& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::SByte&))((::PBYTE)hIl2Cpp + FCE2DB4FEDDA4BB8_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
