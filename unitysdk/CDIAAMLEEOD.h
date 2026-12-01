#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define CDIAAMLEEOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B590E10)

inline static constexpr unsigned int CDIAAMLEEOD_TypeDefinitionIndex = 74500;

class CDIAAMLEEOD : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDIAAMLEEOD__CTOR_OFFSET))(this);
	}
};
