#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/TextureDimension.h"

namespace UnityEngine { class Texture; }

#define UNITYENGINE_RENDERING_TEXTUREPARAMETER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14CF8570)
#define UNITYENGINE_RENDERING_TEXTUREPARAMETER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14CF8670)
#define UNITYENGINE_RENDERING_TEXTUREPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CF8640)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int TextureParameter_TypeDefinitionIndex = 54479;

	class TextureParameter
	{
	public:
		::UnityEngine::Rendering::TextureDimension dimension; // 0x20

		::System::Void _ctor(::UnityEngine::Texture* E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTUREPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Void _ctor_1(::UnityEngine::Texture* E195662459BB85EA, ::UnityEngine::Rendering::TextureDimension E6D3DB19A8A77FC9, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTUREPARAMETER__CTOR_1_OFFSET))(this, E195662459BB85EA, E6D3DB19A8A77FC9, FA00159DAE8D5B90);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTUREPARAMETER_GETHASHCODE_OFFSET))(this);
		}
	};
}
