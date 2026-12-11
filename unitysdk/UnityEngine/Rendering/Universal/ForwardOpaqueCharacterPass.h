#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderObjectPass.h"

namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class RenderObjectPassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDOPAQUECHARACTERPASS_GET_NATIVERENDERPASSMERGINGENABLED_OFFSET UNITYSDK_OFFSET(0x14D7D070)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDOPAQUECHARACTERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7D060)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ForwardOpaqueCharacterPass_TypeDefinitionIndex = 47522;

	class ForwardOpaqueCharacterPass : public ::UnityEngine::Rendering::Universal::RenderObjectPass
	{
	public:
		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::Universal::RenderObjectPassSettings* BD0512B7DB2AAB3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::RenderObjectPassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDOPAQUECHARACTERPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, BD0512B7DB2AAB3E);
		}

		::System::Boolean get_nativeRenderPassMergingEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDOPAQUECHARACTERPASS_GET_NATIVERENDERPASSMERGINGENABLED_OFFSET))(this);
		}
	};
}
