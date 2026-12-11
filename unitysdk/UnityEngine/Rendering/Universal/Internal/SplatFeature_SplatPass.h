#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class String; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_SplatPass_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E60630)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E60060)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E60050)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5FEF0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SplatFeature_SplatPass_TypeDefinitionIndex = 48029;

	class SplatFeature_SplatPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* _shaderTagIds; // 0xE0
		::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatPass_PassSettings* _settings; // 0xE8

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatPass_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E69733F733EB6B08, A2EE92131F221271);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatPass_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPASS_SETUP_OFFSET))(this, A2EE92131F221271);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
