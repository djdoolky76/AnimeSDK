#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define DPCEAJDLLGI__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF8920)

inline static constexpr unsigned int DPCEAJDLLGI_TypeDefinitionIndex = 57679;

class DPCEAJDLLGI : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPCEAJDLLGI__CTOR_OFFSET))(this);
	}
};
