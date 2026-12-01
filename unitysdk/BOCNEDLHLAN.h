#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define BOCNEDLHLAN__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA1680)

inline static constexpr unsigned int BOCNEDLHLAN_TypeDefinitionIndex = 53728;

class BOCNEDLHLAN : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCNEDLHLAN__CTOR_OFFSET))(this);
	}
};
