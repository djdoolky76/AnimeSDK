#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System::IO { class Stream; }

#define E55C0C1E6BCB656D_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x86B86B0)
#define E55C0C1E6BCB656D_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x86B85A0)
#define E55C0C1E6BCB656D__CTOR_OFFSET UNITYSDK_OFFSET(0x86B86A0)

inline static constexpr unsigned int E55C0C1E6BCB656D_TypeDefinitionIndex = 1922;

class E55C0C1E6BCB656D
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E55C0C1E6BCB656D__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::UnityEngine::Color& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + E55C0C1E6BCB656D_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::UnityEngine::Color& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + E55C0C1E6BCB656D_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
