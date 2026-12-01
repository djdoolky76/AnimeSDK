#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GPUSkinning
{
	inline static constexpr unsigned int BoneTRS_TypeDefinitionIndex = 18555;

	struct alignas(4) BoneTRS
	{
		::UnityEngine::Vector3 pos; // 0x10
		::UnityEngine::Quaternion rot; // 0x1C
		::UnityEngine::Vector3 scale; // 0x2C
	};
}
