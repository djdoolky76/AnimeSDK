#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO { class Stream; }

#define F147141568E06B79_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xCC84070)
#define F147141568E06B79_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCC84150)
#define F147141568E06B79__CTOR_OFFSET UNITYSDK_OFFSET(0xCC84210)

inline static constexpr unsigned int F147141568E06B79_TypeDefinitionIndex = 15867;

class F147141568E06B79
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F147141568E06B79__CTOR_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::System::Int64& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int64&))((::PBYTE)hIl2Cpp + F147141568E06B79_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::System::Int64& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int64&))((::PBYTE)hIl2Cpp + F147141568E06B79_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
