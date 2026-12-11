#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeReferenceVolume_InitInfo_TypeDefinitionIndex = 54239;

	struct alignas(4) ProbeReferenceVolume_InitInfo
	{
		::UnityEngine::Vector3Int pendingMinCellPosition; // 0x10
		::UnityEngine::Vector3Int pendingMaxCellPosition; // 0x1C
	};
}
