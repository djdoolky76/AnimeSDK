#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Hash128.h"

namespace System { class String; }

#define FA82A8DDEDDEDE55_FACA9EFA0F48E630_OFFSET UNITYSDK_OFFSET(0x13D217B0)

inline static constexpr unsigned int FA82A8DDEDDEDE55_TypeDefinitionIndex = 60947;

class FA82A8DDEDDEDE55 : public ::System::Object
{
public:
	static ::UnityEngine::Hash128 FACA9EFA0F48E630(::System::String* F0AEDE923F33A101)
	{
		return ((::UnityEngine::Hash128(*)(::System::String*))((::PBYTE)hIl2Cpp + FA82A8DDEDDEDE55_FACA9EFA0F48E630_OFFSET))(F0AEDE923F33A101);
	}
};
