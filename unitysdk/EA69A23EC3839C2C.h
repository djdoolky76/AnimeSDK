#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO { class Stream; }

#define EA69A23EC3839C2C_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA6B3020)
#define EA69A23EC3839C2C_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA6B3100)
#define EA69A23EC3839C2C__CTOR_OFFSET UNITYSDK_OFFSET(0xA6B31C0)

inline static constexpr unsigned int EA69A23EC3839C2C_TypeDefinitionIndex = 25670;

class EA69A23EC3839C2C
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA69A23EC3839C2C__CTOR_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::System::Double& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Double&))((::PBYTE)hIl2Cpp + EA69A23EC3839C2C_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::System::Double& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Double&))((::PBYTE)hIl2Cpp + EA69A23EC3839C2C_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
