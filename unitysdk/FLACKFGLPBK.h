#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define FLACKFGLPBK__CTOR_OFFSET UNITYSDK_OFFSET(0x173531D0)

inline static constexpr unsigned int FLACKFGLPBK_TypeDefinitionIndex = 42884;

class FLACKFGLPBK : public ::System::Object
{
public:
	::System::String* GCMPGMEOJKP; // 0x10
	::UnityEngine::Vector3 HGPMHHLBDIO; // 0x18
	::UnityEngine::Vector3 LLOADNNGCPC; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLACKFGLPBK__CTOR_OFFSET))(this);
	}
};
