#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class RenderTexture; }

#define UNITYENGINE_RENDERING_NOINTERPRENDERTEXTUREPARAMETER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14CD3E20)
#define UNITYENGINE_RENDERING_NOINTERPRENDERTEXTUREPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CD3F20)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int NoInterpRenderTextureParameter_TypeDefinitionIndex = 54422;

	class NoInterpRenderTextureParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::RenderTexture* E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_NOINTERPRENDERTEXTUREPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_NOINTERPRENDERTEXTUREPARAMETER_GETHASHCODE_OFFSET))(this);
		}
	};
}
