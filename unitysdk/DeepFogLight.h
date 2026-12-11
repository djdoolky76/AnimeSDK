#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define DEEPFOGLIGHT_START_OFFSET UNITYSDK_OFFSET(0x9CBDAF0)
#define DEEPFOGLIGHT_UPDATE_OFFSET UNITYSDK_OFFSET(0x9CBD8D0)
#define DEEPFOGLIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0x9CBDAD0)

inline static constexpr unsigned int DeepFogLight_TypeDefinitionIndex = 22750;

class DeepFogLight : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single Intensity; // 0x20
	::UnityEngine::Color LightColor; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEEPFOGLIGHT__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEEPFOGLIGHT_UPDATE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEEPFOGLIGHT_START_OFFSET))(this);
	}
};
