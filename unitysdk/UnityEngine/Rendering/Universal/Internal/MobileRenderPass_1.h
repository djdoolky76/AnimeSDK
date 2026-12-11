#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileSubPassContext; }

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileRenderPass_1_TypeDefinitionIndex = 48296;

	template <typename T>
	class MobileRenderPass_1 : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::MobileSubPassContext* m_SubPassContext; // 0x0
		::System::String* m_PassName; // 0x0
		::UnityEngine::Rendering::ProfilingSampler* m_RenderPassSampler; // 0x0
	};
}
