#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_PREPAREPARTICLEPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3A670)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ScreenSpaceParticleFeature_PrepareParticlePass_PassData_TypeDefinitionIndex = 47282;

	class ScreenSpaceParticleFeature_PrepareParticlePass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x10
		::UnityEngine::Rendering::RTHandle* bottomViewHandle; // 0x4B8
		::UnityEngine::Texture2D* blueNoiseTexture; // 0x4C0
		::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_PassSettings* settings; // 0x4C8
		::UnityEngine::Rendering::RTHandle* historyDepth; // 0x4D0
		::UnityEngine::Matrix4x4 prevInvVP; // 0x4D8
		::UnityEngine::Matrix4x4 bottomViewMatrix; // 0x518
		::System::Int32 h2; // 0x558
		::System::Single bottomViewCameraHeight; // 0x55C
		::UnityEngine::Vector4 bottomViewCameraNearFar; // 0x560
		::UnityEngine::Vector3 prevCamForward; // 0x570
		::System::Boolean cameraIsLegal; // 0x57C
		::System::Boolean bottomViewValid; // 0x57D
		::System::Boolean hasPrev; // 0x57E
		::System::Byte _padding0[0x1];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle tmpHandle; // 0x580
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle screenSpaceParticleMaskHandle; // 0x588
		::System::Int32 w2; // 0x590
		::UnityEngine::Vector3 prevCamUp; // 0x594
		::UnityEngine::Vector3 prevCamRight; // 0x5A0
		::UnityEngine::Vector3 prevCamPos; // 0x5AC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_PREPAREPARTICLEPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
