#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class Texture; }

#define UNITYENGINE_RENDERING_NOINTERPTEXTUREPARAMETER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14D04850)
#define UNITYENGINE_RENDERING_NOINTERPTEXTUREPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D04830)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int NoInterpTextureParameter_TypeDefinitionIndex = 54537;

	class NoInterpTextureParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Texture* E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_NOINTERPTEXTUREPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_NOINTERPTEXTUREPARAMETER_GETHASHCODE_OFFSET))(this);
		}
	};
}
