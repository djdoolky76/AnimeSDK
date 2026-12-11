#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/ParticleLitType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/ParticleType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_DrawPassSettings; }
namespace UnityEngine::Rendering::Universal::GPUParticle { class BaseSetting; }
namespace UnityEngine::Rendering::Universal::GPUParticle { class RenderResource; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_PROFILE_GETSETTING_OFFSET UNITYSDK_OFFSET(0x14D27370)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_PROFILE_INIT_OFFSET UNITYSDK_OFFSET(0x14D26F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_PROFILE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x14D26D00)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_PROFILE_SETUP_OFFSET UNITYSDK_OFFSET(0x14D276A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_PROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D271D0)

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int Profile_TypeDefinitionIndex = 47242;

	class Profile : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Int32 layer; // 0x18
		::UnityEngine::Rendering::Universal::GPUParticle::ParticleType particleType; // 0x1C
		::UnityEngine::Rendering::Universal::GPUParticle::ParticleLitType litType; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::ComputeShader* computeShader; // 0x28
		::UnityEngine::Shader* shader; // 0x30
		::UnityEngine::Rendering::Universal::RenderPassEvent drawEvent; // 0x38
		::System::Int32 drawOffset; // 0x3C
		::UnityEngine::Rendering::Universal::GPUParticleFeature_DrawPassSettings* drawSettings; // 0x40
		::UnityEngine::Mesh* mesh; // 0x48
		::UnityEngine::Texture2D* texture; // 0x50
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::GPUParticle::RenderResource*>* renderResources; // 0x58
		::System::Boolean separateMeshPlacement; // 0x60
		::System::Byte _padding1[0x7];
		::UnityEngine::Rendering::Universal::GPUParticle::BaseSetting* setting; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_PROFILE__CTOR_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_PROFILE_ONVALIDATE_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::Universal::GPUParticle::BaseSetting* GetSetting(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Rendering::Universal::GPUParticle::BaseSetting*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_PROFILE_GETSETTING_OFFSET))(A49D34EC4D431153);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_PROFILE_INIT_OFFSET))(this);
		}

		::System::Void Setup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_PROFILE_SETUP_OFFSET))(this);
		}
	};
}
