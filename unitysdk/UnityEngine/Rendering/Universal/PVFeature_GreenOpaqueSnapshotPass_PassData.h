#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENOPAQUESNAPSHOTPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E134A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_GreenOpaqueSnapshotPass_PassData_TypeDefinitionIndex = 47839;

	class PVFeature_GreenOpaqueSnapshotPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle opaqueDepth; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle opaqueColor; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraColor; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENOPAQUESNAPSHOTPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
