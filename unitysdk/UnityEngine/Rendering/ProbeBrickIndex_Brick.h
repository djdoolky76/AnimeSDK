#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_BRICK_EQUALS_OFFSET UNITYSDK_OFFSET(0x14D01CD0)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_BRICK__CTOR_OFFSET UNITYSDK_OFFSET(0x14D01CB0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeBrickIndex_Brick_TypeDefinitionIndex = 54518;

	struct alignas(4) ProbeBrickIndex_Brick
	{
		::UnityEngine::Vector3Int position; // 0x10
		::System::Int32 subdivisionLevel; // 0x1C

		::System::Void _ctor(::UnityEngine::Vector3Int E9B0D312D0999C8E, ::System::Int32 A4E6CED7836831E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_BRICK__CTOR_OFFSET))(this, E9B0D312D0999C8E, A4E6CED7836831E9);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::ProbeBrickIndex_Brick EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ProbeBrickIndex_Brick))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_BRICK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
