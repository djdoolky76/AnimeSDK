#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class DecalDrawScreenSpaceSystem; }
namespace UnityEngine::Rendering::Universal { class DecalScreenSpaceSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALSCREENSPACERENDERPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DB47F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALSCREENSPACERENDERPASS_ONCAMERACLEANUP_OFFSET UNITYSDK_OFFSET(0x14DB5010)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALSCREENSPACERENDERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB4E30)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalScreenSpaceRenderPass_TypeDefinitionIndex = 47646;

	class DecalScreenSpaceRenderPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* m_ShaderTagIdList; // 0xE0
		::UnityEngine::Rendering::Universal::DecalScreenSpaceSettings* m_Settings; // 0xE8
		::UnityEngine::Rendering::Universal::DecalDrawScreenSpaceSystem* m_DrawSystem; // 0xF0
		::System::Boolean m_DecalLayers; // 0xF8
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0xFC

		::System::Void _ctor(::UnityEngine::Rendering::Universal::DecalScreenSpaceSettings* A2EE92131F221271, ::UnityEngine::Rendering::Universal::DecalDrawScreenSpaceSystem* F4EE90E912F13668, ::System::Boolean E9437E9643804722)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalScreenSpaceSettings*, ::UnityEngine::Rendering::Universal::DecalDrawScreenSpaceSystem*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALSCREENSPACERENDERPASS__CTOR_OFFSET))(this, A2EE92131F221271, F4EE90E912F13668, E9437E9643804722);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALSCREENSPACERENDERPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void OnCameraCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALSCREENSPACERENDERPASS_ONCAMERACLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}
	};
}
