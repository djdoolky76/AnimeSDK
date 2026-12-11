#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_SDFVOLUMETRICCLOUDMANAGER_GETCLOUDRENDERERSIZE_OFFSET UNITYSDK_OFFSET(0x1506A660)
#define UNITYENGINE_RENDERING_SDFVOLUMETRICCLOUDMANAGER_GETVALIDCLOUDRENDERERSIZE_OFFSET UNITYSDK_OFFSET(0x1506A670)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SDFVolumetricCloudManager_TypeDefinitionIndex = 52387;

	class SDFVolumetricCloudManager : public ::System::Object
	{
	public:
		static ::System::Int32 GetCloudRendererSize()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SDFVOLUMETRICCLOUDMANAGER_GETCLOUDRENDERERSIZE_OFFSET))();
		}

		static ::System::Int32 GetValidCloudRendererSize()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SDFVOLUMETRICCLOUDMANAGER_GETVALIDCLOUDRENDERERSIZE_OFFSET))();
		}
	};
}
