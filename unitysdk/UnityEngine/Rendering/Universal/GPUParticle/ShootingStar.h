#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/BaseSetting.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/ShootingStar_Axis.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/ShootingStar_FadeMode.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"

namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GETCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x14D53660)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GETDEFAULTMESH_OFFSET UNITYSDK_OFFSET(0x14D53650)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GETDEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0x14D53480)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GET_CANSWITCHSTREAMMODE_OFFSET UNITYSDK_OFFSET(0x14D53440)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GET_MAXPARTICLELIFETIME_OFFSET UNITYSDK_OFFSET(0x14D53500)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14D53450)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0x14D53430)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GET_USESPAWNKERNEL_OFFSET UNITYSDK_OFFSET(0x14D53510)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_UPDATECOMPUTE_OFFSET UNITYSDK_OFFSET(0x14D53490)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14D53520)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR__CTOR_OFFSET UNITYSDK_OFFSET(0x14D533D0)

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int ShootingStar_TypeDefinitionIndex = 47396;

	class ShootingStar : public ::UnityEngine::Rendering::Universal::GPUParticle::BaseSetting
	{
	public:
		::System::Boolean enableTOD; // 0x18
		::System::Boolean enableTODTime; // 0x19
		::System::Boolean enableGlobalTexture; // 0x1A
		::System::Byte _padding0[0x1];
		::System::Single alphaClipThreshold; // 0x1C
		::System::Boolean enableTwinkle; // 0x20
		::System::Byte _padding1[0x3];
		::System::Single twinkleSpeed; // 0x24
		::System::Boolean enableTwinkleScale; // 0x28
		::System::Byte _padding2[0x3];
		::System::Single twinkleScaleSpeed; // 0x2C
		::System::Boolean enableTwinkleAlpha; // 0x30
		::System::Byte _padding3[0x3];
		::System::Single twinkleAlphaSpeed; // 0x34
		::UnityEngine::Vector2 lifeTime; // 0x38
		::System::Single lifeFade; // 0x40
		::UnityEngine::Vector3 gravity; // 0x44
		::System::Single simulationSpeed; // 0x50
		::UnityEngine::Rendering::Universal::GPUParticle::ShootingStar_Axis angularAxis; // 0x54
		::System::Single angularSpeed; // 0x58
		::System::Boolean enableFade; // 0x5C
		::System::Byte _padding4[0x3];
		::UnityEngine::Rendering::Universal::GPUParticle::ShootingStar_FadeMode _FadeMode; // 0x60
		::System::Single _SurfaceDepthFade; // 0x64
		::System::Single _CameraDepthFadeRange; // 0x68
		::System::Single _CameraDepthFadeOffset; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR__CTOR_OFFSET))(this);
		}

		::System::Int32 get_TypeIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GET_TYPEINDEX_OFFSET))(this);
		}

		::System::Boolean get_CanSwitchStreamMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GET_CANSWITCHSTREAMMODE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GET_NAME_OFFSET))(this);
		}

		::UnityEngine::Shader* GetDefaultShader(::System::Int32 B73CA5AA54814060)
		{
			return ((::UnityEngine::Shader*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GETDEFAULTSHADER_OFFSET))(this, B73CA5AA54814060);
		}

		::System::Void UpdateCompute(::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_UPDATECOMPUTE_OFFSET))(this, A3892C6FE0660A97);
		}

		::System::Single get_MaxParticleLifeTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GET_MAXPARTICLELIFETIME_OFFSET))(this);
		}

		::System::Boolean get_UseSpawnKernel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GET_USESPAWNKERNEL_OFFSET))(this);
		}

		::System::Void UpdateProperty(::UnityEngine::MaterialPropertyBlock* B0D7163A9AB5D1E1, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_UPDATEPROPERTY_OFFSET))(this, B0D7163A9AB5D1E1, A3892C6FE0660A97);
		}

		::UnityEngine::Mesh* GetDefaultMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GETDEFAULTMESH_OFFSET))(this);
		}

		::UnityEngine::ComputeShader* GetComputeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SHOOTINGSTAR_GETCOMPUTESHADER_OFFSET))(this);
		}
	};
}
