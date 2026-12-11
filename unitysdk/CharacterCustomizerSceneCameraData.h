#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int CharacterCustomizerSceneCameraData_TypeDefinitionIndex = 19197;

struct alignas(4) CharacterCustomizerSceneCameraData
{
	::UnityEngine::Vector3 lookAtOffset; // 0x10
	::System::Single elevationAngle; // 0x1C
	::System::Single minDistance; // 0x20
	::System::Single maxDistance; // 0x24
};
