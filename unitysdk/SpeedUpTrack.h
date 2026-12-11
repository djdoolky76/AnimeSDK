#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SPEEDUPTRACK_START_OFFSET UNITYSDK_OFFSET(0xB9B8D60)
#define SPEEDUPTRACK_UPDATE_OFFSET UNITYSDK_OFFSET(0xB9B8CC0)
#define SPEEDUPTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB9B8E00)

inline static constexpr unsigned int SpeedUpTrack_TypeDefinitionIndex = 1047;

class SpeedUpTrack : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPEEDUPTRACK__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPEEDUPTRACK_UPDATE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPEEDUPTRACK_START_OFFSET))(this);
	}
};
