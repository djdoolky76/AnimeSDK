#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define FPACJCDGPNN__CTOR_OFFSET UNITYSDK_OFFSET(0x151BF740)

inline static constexpr unsigned int FPACJCDGPNN_TypeDefinitionIndex = 79796;

class FPACJCDGPNN : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPACJCDGPNN__CTOR_OFFSET))(this);
	}
};
