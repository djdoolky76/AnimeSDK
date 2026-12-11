#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO { class Stream; }

#define F4BFB1C48180061A_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xCDEBF00)
#define F4BFB1C48180061A_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCDEBFE0)
#define F4BFB1C48180061A__CTOR_OFFSET UNITYSDK_OFFSET(0xCDEBFD0)

inline static constexpr unsigned int F4BFB1C48180061A_TypeDefinitionIndex = 16346;

class F4BFB1C48180061A
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4BFB1C48180061A__CTOR_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::System::Byte& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Byte&))((::PBYTE)hIl2Cpp + F4BFB1C48180061A_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::System::Byte& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Byte&))((::PBYTE)hIl2Cpp + F4BFB1C48180061A_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
