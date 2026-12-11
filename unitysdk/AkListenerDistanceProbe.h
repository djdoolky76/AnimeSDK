#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class AkGameObj;

#define AKLISTENERDISTANCEPROBE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x6189C00)
#define AKLISTENERDISTANCEPROBE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x6189A50)
#define AKLISTENERDISTANCEPROBE__CTOR_OFFSET UNITYSDK_OFFSET(0x6189A30)

inline static constexpr unsigned int AkListenerDistanceProbe_TypeDefinitionIndex = 60259;

class AkListenerDistanceProbe : public ::UnityEngine::MonoBehaviour
{
public:
	::AkGameObj* distanceProbe; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLISTENERDISTANCEPROBE__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLISTENERDISTANCEPROBE_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLISTENERDISTANCEPROBE_ONDISABLE_OFFSET))(this);
	}
};
