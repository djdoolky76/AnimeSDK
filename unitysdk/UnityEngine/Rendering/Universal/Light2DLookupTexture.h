#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DLOOKUPTEXTURE_CREATEPOINTLIGHTLOOKUPTEXTURE_OFFSET UNITYSDK_OFFSET(0x14DB0480)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DLOOKUPTEXTURE_GETLIGHTLOOKUPTEXTURE_OFFSET UNITYSDK_OFFSET(0x14DB0860)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Light2DLookupTexture_TypeDefinitionIndex = 47624;

	class Light2DLookupTexture : public ::System::Object
	{
	public:
		static ::UnityEngine::Texture2D** StaticGet_s_PointLightLookupTexture()
		{
			return (::UnityEngine::Texture2D**)Il2CppClass::FromTypeDefinitionIndex(Light2DLookupTexture_TypeDefinitionIndex)->GetStaticField(0x293B0, 2);
		}

		static ::UnityEngine::Texture2D* CreatePointLightLookupTexture()
		{
			return ((::UnityEngine::Texture2D*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DLOOKUPTEXTURE_CREATEPOINTLIGHTLOOKUPTEXTURE_OFFSET))();
		}

		static ::UnityEngine::Texture* GetLightLookupTexture()
		{
			return ((::UnityEngine::Texture*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DLOOKUPTEXTURE_GETLIGHTLOOKUPTEXTURE_OFFSET))();
		}
	};
}
