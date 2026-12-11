#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeyword.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeywordSpace.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_VEGETATIONMATERIALKEYWORDS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D720D0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int GBufferPass_VegetationMaterialKeywords_TypeDefinitionIndex = 47479;

	struct alignas(4) GBufferPass_VegetationMaterialKeywords
	{
		::UnityEngine::Rendering::LocalKeyword gpuVegetation; // 0x10
		::UnityEngine::Rendering::LocalKeyword bakedGPUVegetation; // 0x28
		::UnityEngine::Rendering::LocalKeyword debugView; // 0x40
		::UnityEngine::Rendering::LocalKeyword densityMapScatter; // 0x58
		::UnityEngine::Rendering::LocalKeyword clusteredVegetation; // 0x70

		::System::Void _ctor(::UnityEngine::Rendering::LocalKeywordSpace E99E7B2B0AA9BEBE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::LocalKeywordSpace))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_VEGETATIONMATERIALKEYWORDS__CTOR_OFFSET))(this, E99E7B2B0AA9BEBE);
		}
	};
}
