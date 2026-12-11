#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPREVIEWPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E68AF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPREVIEWPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E68C90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalPreviewPass_TypeDefinitionIndex = 48070;

	class DecalPreviewPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* m_ShaderTagIdList; // 0xE0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xE8
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0xF0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPREVIEWPASS__CTOR_OFFSET))(this);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPREVIEWPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
