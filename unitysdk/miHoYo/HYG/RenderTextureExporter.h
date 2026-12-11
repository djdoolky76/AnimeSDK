#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_RENDERTEXTUREEXPORTER_ALIGNCAMERA_OFFSET UNITYSDK_OFFSET(0xBD7AA40)
#define MIHOYO_HYG_RENDERTEXTUREEXPORTER_EXPORT_OFFSET UNITYSDK_OFFSET(0xBD7AAE0)
#define MIHOYO_HYG_RENDERTEXTUREEXPORTER_PREVIEWTEX_OFFSET UNITYSDK_OFFSET(0xBD7A0F0)
#define MIHOYO_HYG_RENDERTEXTUREEXPORTER__CTOR_OFFSET UNITYSDK_OFFSET(0xBD7A0A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RenderTextureExporter_TypeDefinitionIndex = 10695;

	class RenderTextureExporter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Camera* targetCamera; // 0x20
		::UnityEngine::RenderTexture* renderTexture; // 0x28
		::UnityEngine::Texture2D* previewTex; // 0x30
		::UnityEngine::Texture2D* _alphaTex; // 0x38
		::System::String* fileName; // 0x40
		::System::String* saveMeshPath; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERTEXTUREEXPORTER__CTOR_OFFSET))(this);
		}

		::System::Void PreviewTex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERTEXTUREEXPORTER_PREVIEWTEX_OFFSET))(this);
		}

		::System::Void AlignCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERTEXTUREEXPORTER_ALIGNCAMERA_OFFSET))(this);
		}

		::System::Void Export()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERTEXTUREEXPORTER_EXPORT_OFFSET))(this);
		}
	};
}
