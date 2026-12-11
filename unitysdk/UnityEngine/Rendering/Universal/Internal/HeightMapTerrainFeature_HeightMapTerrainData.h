#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/HeightMapTerrainFeature_TraversalDispatchMode.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture; }

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int HeightMapTerrainFeature_HeightMapTerrainData_TypeDefinitionIndex = 48218;

	struct alignas(8) HeightMapTerrainFeature_HeightMapTerrainData
	{
		::System::Boolean TerrainDrawEnable; // 0x10
		::System::Byte _padding0[0x7];
		::UnityEngine::Material* TerrainMaterial; // 0x18
		::UnityEngine::Material* ForwardTerrainMaterial; // 0x20
		::UnityEngine::Texture* MinMaxHeightMap; // 0x28
		::UnityEngine::Texture* HeightNormalMap; // 0x30
		::UnityEngine::Texture* SplatMap; // 0x38
		::System::Single TerrainHeight; // 0x40
		::System::Single TerrainStartHeight; // 0x44
		::UnityEngine::Vector2 TerrainSize; // 0x48
		::System::Int32 HeightMapResolution; // 0x50
		::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_TraversalDispatchMode TraversalDispatchMode; // 0x54
	};
}
