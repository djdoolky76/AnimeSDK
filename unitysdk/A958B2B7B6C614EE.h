#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Guid.h"

namespace System::IO { class Stream; }

#define A958B2B7B6C614EE_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xCD97F60)
#define A958B2B7B6C614EE_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCD97E90)
#define A958B2B7B6C614EE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD97E80)

inline static constexpr unsigned int A958B2B7B6C614EE_TypeDefinitionIndex = 16236;

class A958B2B7B6C614EE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A958B2B7B6C614EE__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::System::Guid& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Guid&))((::PBYTE)hIl2Cpp + A958B2B7B6C614EE_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::System::Guid& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Guid&))((::PBYTE)hIl2Cpp + A958B2B7B6C614EE_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
