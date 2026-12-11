#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeShader; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEASSET_SHADERRESOURCES_NEEDSRELOAD_OFFSET UNITYSDK_OFFSET(0x14E2EB10)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEASSET_SHADERRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14E2EB30)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderPipelineAsset_ShaderResources_TypeDefinitionIndex = 47923;

	class UniversalRenderPipelineAsset_ShaderResources : public ::System::Object
	{
	public:
		::miHoYo::HYG::SoftReference_1<::UnityEngine::ComputeShader*>* prefilterCompute; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEASSET_SHADERRESOURCES__CTOR_OFFSET))(this);
		}

		::System::Boolean NeedsReload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEASSET_SHADERRESOURCES_NEEDSRELOAD_OFFSET))(this);
		}
	};
}
