#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_PROBEVOLUMEASSET_CELLCOUNTS_ADD_OFFSET UNITYSDK_OFFSET(0x14CFAEA0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeAsset_CellCounts_TypeDefinitionIndex = 54490;

	struct alignas(4) ProbeVolumeAsset_CellCounts
	{
		::System::Int32 bricksCount; // 0x10
		::System::Int32 probesCount; // 0x14
		::System::Int32 offsetsCount; // 0x18
		::System::Int32 chunksCount; // 0x1C

		/*
		::System::Void Add(::UnityEngine::Rendering::ProbeVolumeAsset_CellCounts F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeAsset_CellCounts))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEASSET_CELLCOUNTS_ADD_OFFSET))(this, F16C4ECA8B1113D9);
		}
		*/
	};
}
