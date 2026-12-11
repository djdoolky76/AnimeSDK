#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::IO { class Stream; }

#define B5AEEE21A3AFCD8B_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA2F48A0)
#define B5AEEE21A3AFCD8B_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA2F49A0)
#define B5AEEE21A3AFCD8B__CTOR_OFFSET UNITYSDK_OFFSET(0xA2F4890)

inline static constexpr unsigned int B5AEEE21A3AFCD8B_TypeDefinitionIndex = 24517;

class B5AEEE21A3AFCD8B
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5AEEE21A3AFCD8B__CTOR_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::UnityEngine::Vector2& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + B5AEEE21A3AFCD8B_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::UnityEngine::Vector2& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + B5AEEE21A3AFCD8B_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
