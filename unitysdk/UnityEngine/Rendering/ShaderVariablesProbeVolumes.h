#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ShaderVariablesProbeVolumes_TypeDefinitionIndex = 54478;

	struct alignas(4) ShaderVariablesProbeVolumes
	{
		::UnityEngine::Vector4 _PoolDim_CellInMeters; // 0x10
		::UnityEngine::Vector4 _MinCellPos_Noise; // 0x20
		::UnityEngine::Vector4 _IndicesDim_IndexChunkSize; // 0x30
		::UnityEngine::Vector4 _Biases_CellInMinBrick_MinBrickSize; // 0x40
		::UnityEngine::Vector4 _LeakReductionParams; // 0x50
		::UnityEngine::Vector4 _Weight_MinLoadedCell; // 0x60
		::UnityEngine::Vector4 _MaxLoadedCell_FrameIndex; // 0x70
		::UnityEngine::Vector4 _NormalizationClamp_Padding12; // 0x80
	};
}
