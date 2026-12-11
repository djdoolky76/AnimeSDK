#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/OceanInfoFeature_OceanInfoData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine::Rendering::Universal::Internal { class OceanInfoFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D68410)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanInfoFeature_OceanInfoPass_PassData_TypeDefinitionIndex = 47456;

	class OceanInfoFeature_OceanInfoPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x10
		::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_OceanInfoData oceanInfoData; // 0x4B8
		::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_PassSettings* settings; // 0x4D8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle oceanWetHeight; // 0x4E0
		::UnityEngine::Matrix4x4 oceanInfoProjMatrix; // 0x4E8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle oceanInfoTex; // 0x528
		::UnityEngine::Matrix4x4 oceanInfoObjectMatrix; // 0x530
		::UnityEngine::Matrix4x4 oceanInfoViewMatrix; // 0x570
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle oceanWetHeightHistory; // 0x5B0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
