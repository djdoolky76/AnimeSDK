#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering::Universal::Internal { class TerrainProxyFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_TERRAINPROXYFORWARDOPAQUEPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D953D0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int TerrainProxyFeature_TerrainProxyForwardOpaquePass_PassData_TypeDefinitionIndex = 47562;

	class TerrainProxyFeature_TerrainProxyForwardOpaquePass_PassData : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Vector4>* meshOffsets; // 0x10
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x18
		::Il2CppArray<::UnityEngine::Matrix4x4>* lowResMeshMatrices; // 0x4C0
		::UnityEngine::Rendering::Universal::Internal::TerrainProxyFeature_PassSettings* settings; // 0x4C8
		::Il2CppArray<::UnityEngine::Matrix4x4>* highResMeshMatrices; // 0x4D0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x4D8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle color; // 0x4E0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_TERRAINPROXYFORWARDOPAQUEPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
