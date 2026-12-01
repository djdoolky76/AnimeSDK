#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverResources_SDFLayout_TypeDefinitionIndex = 18172;

	struct alignas(4) SolverResources_SDFLayout
	{
		::UnityEngine::Vector3 Position; // 0x10
		::System::Single NormalSmooth; // 0x1C
		::UnityEngine::Vector3 PrevPosition; // 0x20
		::System::Single SurfaceValue; // 0x2C
		::UnityEngine::Vector3 Scale; // 0x30
		::System::Single DistanceScale; // 0x3C
		::UnityEngine::Vector3 PrevScale; // 0x40
		::System::Int32 Type; // 0x4C
		::UnityEngine::Quaternion Rotation; // 0x50
		::UnityEngine::Quaternion PrevRotation; // 0x60
		::UnityEngine::Vector3 BBoxSize; // 0x70
		::System::Single BBoxVolume; // 0x7C
		::System::Int32 BlockEdgeAndStride; // 0x80
		::System::Int32 SDFTextureBlocks; // 0x84
		::System::Int32 ObjectID; // 0x88
		::System::Single TotalGroupVolume; // 0x8C
	};
}
