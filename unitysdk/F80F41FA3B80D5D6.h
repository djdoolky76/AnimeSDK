#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO { class Stream; }

#define F80F41FA3B80D5D6_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x85B68C0)
#define F80F41FA3B80D5D6_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x85B69A0)
#define F80F41FA3B80D5D6__CTOR_OFFSET UNITYSDK_OFFSET(0x85B6A60)

inline static constexpr unsigned int F80F41FA3B80D5D6_TypeDefinitionIndex = 136;

class F80F41FA3B80D5D6
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F80F41FA3B80D5D6__CTOR_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::System::Char& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Char&))((::PBYTE)hIl2Cpp + F80F41FA3B80D5D6_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::System::Char& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Char&))((::PBYTE)hIl2Cpp + F80F41FA3B80D5D6_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
