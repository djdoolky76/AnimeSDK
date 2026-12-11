#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SPEEDUPCLIP_START_OFFSET UNITYSDK_OFFSET(0xCA64BB0)
#define SPEEDUPCLIP_UPDATE_OFFSET UNITYSDK_OFFSET(0xCA64C50)
#define SPEEDUPCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xCA64CF0)

inline static constexpr unsigned int SpeedUpClip_TypeDefinitionIndex = 1522;

class SpeedUpClip : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPEEDUPCLIP__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPEEDUPCLIP_START_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPEEDUPCLIP_UPDATE_OFFSET))(this);
	}
};
