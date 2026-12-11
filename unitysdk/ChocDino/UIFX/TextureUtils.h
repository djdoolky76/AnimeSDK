#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }

#define CHOCDINO_UIFX_TEXTUREUTILS_READTEXTURE_OFFSET UNITYSDK_OFFSET(0xD8090D0)
#define CHOCDINO_UIFX_TEXTUREUTILS_WRITETOEXR_OFFSET UNITYSDK_OFFSET(0xD8091F0)
#define CHOCDINO_UIFX_TEXTUREUTILS_WRITETOPNG_OFFSET UNITYSDK_OFFSET(0xD809250)
#define CHOCDINO_UIFX_TEXTUREUTILS__CTOR_OFFSET UNITYSDK_OFFSET(0xD8092B0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int TextureUtils_TypeDefinitionIndex = 57900;

	class TextureUtils : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTUREUTILS__CTOR_OFFSET))(this);
		}

		static ::System::Void ReadTexture(::UnityEngine::RenderTexture* FD3041836DF6D607, ::UnityEngine::Texture2D* E665E2591E8B1265)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTUREUTILS_READTEXTURE_OFFSET))(FD3041836DF6D607, E665E2591E8B1265);
		}

		static ::System::Boolean WriteToEXR(::UnityEngine::RenderTexture* FD3041836DF6D607, ::UnityEngine::Texture2D* E665E2591E8B1265, ::System::String* FDBE098830C43DA7)
		{
			return ((::System::Boolean(*)(::UnityEngine::RenderTexture*, ::UnityEngine::Texture2D*, ::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTUREUTILS_WRITETOEXR_OFFSET))(FD3041836DF6D607, E665E2591E8B1265, FDBE098830C43DA7);
		}

		static ::System::Boolean WriteToPNG(::UnityEngine::RenderTexture* FD3041836DF6D607, ::UnityEngine::Texture2D* E665E2591E8B1265, ::System::String* FDBE098830C43DA7)
		{
			return ((::System::Boolean(*)(::UnityEngine::RenderTexture*, ::UnityEngine::Texture2D*, ::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TEXTUREUTILS_WRITETOPNG_OFFSET))(FD3041836DF6D607, E665E2591E8B1265, FDBE098830C43DA7);
		}
	};
}
