#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeBrickIndex_CellIndexUpdateInfo_TypeDefinitionIndex = 54522;

	struct alignas(4) ProbeBrickIndex_CellIndexUpdateInfo
	{
		::System::Int32 firstChunkIndex; // 0x10
		::System::Int32 numberOfChunks; // 0x14
		::System::Int32 minSubdivInCell; // 0x18
		::UnityEngine::Vector3Int minValidBrickIndexForCellAtMaxRes; // 0x1C
		::UnityEngine::Vector3Int maxValidBrickIndexForCellAtMaxResPlusOne; // 0x28
		::UnityEngine::Vector3Int cellPositionInBricksAtMaxRes; // 0x34
	};
}
