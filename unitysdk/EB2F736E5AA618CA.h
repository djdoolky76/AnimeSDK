#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO { class Stream; }

#define EB2F736E5AA618CA_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC7DE360)
#define EB2F736E5AA618CA_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC7DE2A0)
#define EB2F736E5AA618CA__CTOR_OFFSET UNITYSDK_OFFSET(0xC7DE350)

inline static constexpr unsigned int EB2F736E5AA618CA_TypeDefinitionIndex = 14325;

class EB2F736E5AA618CA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB2F736E5AA618CA__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::System::Int32& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int32&))((::PBYTE)hIl2Cpp + EB2F736E5AA618CA_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::System::Int32& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int32&))((::PBYTE)hIl2Cpp + EB2F736E5AA618CA_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
