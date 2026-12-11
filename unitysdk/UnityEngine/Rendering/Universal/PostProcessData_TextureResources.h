#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSDATA_TEXTURERESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14D63960)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PostProcessData_TextureResources_TypeDefinitionIndex = 47444;

	class PostProcessData_TextureResources : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Texture2D*>* blueNoise16LTex; // 0x10
		::Il2CppArray<::UnityEngine::Texture2D*>* filmGrainTex; // 0x18
		::UnityEngine::Texture2D* smaaAreaTex; // 0x20
		::UnityEngine::Texture2D* smaaSearchTex; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSDATA_TEXTURERESOURCES__CTOR_OFFSET))(this);
		}
	};
}
