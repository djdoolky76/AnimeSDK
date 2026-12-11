#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_BRICKCHUNKALLOC_FLATTENINDEX_OFFSET UNITYSDK_OFFSET(0x14C94210)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeBrickPool_BrickChunkAlloc_TypeDefinitionIndex = 54321;

	struct alignas(4) ProbeBrickPool_BrickChunkAlloc
	{
		::System::Int32 x; // 0x10
		::System::Int32 y; // 0x14
		::System::Int32 z; // 0x18

		::System::Int32 flattenIndex(::System::Int32 BD4057FBFEF03238, ::System::Int32 A1C4C513E612408C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_BRICKCHUNKALLOC_FLATTENINDEX_OFFSET))(this, BD4057FBFEF03238, A1C4C513E612408C);
		}
	};
}
