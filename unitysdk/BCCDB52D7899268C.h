#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO { class Stream; }

#define BCCDB52D7899268C_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB5C06F0)
#define BCCDB52D7899268C_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB5C0630)
#define BCCDB52D7899268C__CTOR_OFFSET UNITYSDK_OFFSET(0xB5C06E0)

inline static constexpr unsigned int BCCDB52D7899268C_TypeDefinitionIndex = 8067;

class BCCDB52D7899268C
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCDB52D7899268C__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::System::Boolean& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean&))((::PBYTE)hIl2Cpp + BCCDB52D7899268C_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::System::Boolean& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean&))((::PBYTE)hIl2Cpp + BCCDB52D7899268C_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
