#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define WORLDJUMPPOINTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x66BB280)

inline static constexpr unsigned int WorldJumpPointCfg_TypeDefinitionIndex = 31031;

class WorldJumpPointCfg : public ::System::Object
{
public:
	::System::Int32 sceneId; // 0x10
	::System::Int32 pointId; // 0x14
	::UnityEngine::Vector3 avatarEulerRotation; // 0x18
	::UnityEngine::Vector3 position; // 0x24
	::UnityEngine::Vector3 cameraLocalEulerRotation; // 0x30
	::UnityEngine::Vector3 cameraLocalPosition; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + WORLDJUMPPOINTCFG__CTOR_OFFSET))(this);
	}
};
