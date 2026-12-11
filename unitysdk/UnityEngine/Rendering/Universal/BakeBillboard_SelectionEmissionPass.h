#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class BakeBillboard_PassSettings; }
namespace UnityEngine::Rendering::Universal { class BakeBillboard_SelectionEmissionPass_PassData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SELECTIONEMISSIONPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14EFE690)
#define UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SELECTIONEMISSIONPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14EFDEC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SELECTIONEMISSIONPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14EFDED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SELECTIONEMISSIONPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14EFDDB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SELECTIONEMISSIONPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFDD30)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BakeBillboard_SelectionEmissionPass_TypeDefinitionIndex = 48396;

	class BakeBillboard_SelectionEmissionPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::Universal::BakeBillboard_PassSettings* _passSettings; // 0xE0
		::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* _shaderTagIds; // 0xE8
		::UnityEngine::Material* _material; // 0xF0

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SELECTIONEMISSIONPASS__CTOR_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::BakeBillboard_PassSettings* BD0512B7DB2AAB3E, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::BakeBillboard_PassSettings*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SELECTIONEMISSIONPASS_SETUP_OFFSET))(this, BD0512B7DB2AAB3E, B81365029BF3C26C);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SELECTIONEMISSIONPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SELECTIONEMISSIONPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::BakeBillboard_SelectionEmissionPass_PassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::BakeBillboard_SelectionEmissionPass_PassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SELECTIONEMISSIONPASS_EXECUTE_1_OFFSET))(EFF8DE3240CAF48C, AB86B43DFE29D347);
		}
	};
}
