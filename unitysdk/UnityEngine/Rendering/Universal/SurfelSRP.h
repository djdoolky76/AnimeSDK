#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SurfelGI_SurfelGIState.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Rendering::Universal { class SurfelGI_SurfelGIPerFrameData; }
namespace UnityEngine::Rendering::Universal { class SurfelPersistentData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELSRP_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DD5440)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELSRP_PREPARE_OFFSET UNITYSDK_OFFSET(0x14DD5410)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELSRP__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD53E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelSRP_TypeDefinitionIndex = 47742;

	class SurfelSRP : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::Universal::SurfelPersistentData* m_SurfelData; // 0xE0
		::UnityEngine::ComputeShader* m_SurfelGICS; // 0xE8
		::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIPerFrameData* m_PerFrameData; // 0xF0
		::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIState m_State; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELSRP__CTOR_OFFSET))(this);
		}

		::System::Void Prepare(::UnityEngine::Rendering::Universal::RenderPassEvent F53A1B63590F1756, ::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIState& E4A1E691C4AF0F81, ::UnityEngine::Rendering::Universal::SurfelPersistentData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIPerFrameData* E102372566A2094D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIState&, ::UnityEngine::Rendering::Universal::SurfelPersistentData*, ::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIPerFrameData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELSRP_PREPARE_OFFSET))(this, F53A1B63590F1756, E4A1E691C4AF0F81, AB86B43DFE29D347, E102372566A2094D);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELSRP_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
