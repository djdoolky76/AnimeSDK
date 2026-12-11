#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define FOGSCALESETTING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB706540)
#define FOGSCALESETTING_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB706440)
#define FOGSCALESETTING_UPDATE_OFFSET UNITYSDK_OFFSET(0xB706620)
#define FOGSCALESETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xB706520)

inline static constexpr unsigned int FogScaleSetting_TypeDefinitionIndex = 8513;

class FogScaleSetting : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single CubeScale; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGSCALESETTING__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGSCALESETTING_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGSCALESETTING_ONDISABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGSCALESETTING_UPDATE_OFFSET))(this);
	}
};
