#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class DecalDrawFowardEmissiveSystem; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALFORWARDEMISSIVEPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DB6FB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALFORWARDEMISSIVEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB7170)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalForwardEmissivePass_TypeDefinitionIndex = 47655;

	class DecalForwardEmissivePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::Universal::DecalDrawFowardEmissiveSystem* m_DrawSystem; // 0xE0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xE8
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* m_ShaderTagIdList; // 0xF0
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0xF8

		::System::Void _ctor(::UnityEngine::Rendering::Universal::DecalDrawFowardEmissiveSystem* F4EE90E912F13668)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalDrawFowardEmissiveSystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALFORWARDEMISSIVEPASS__CTOR_OFFSET))(this, F4EE90E912F13668);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALFORWARDEMISSIVEPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
