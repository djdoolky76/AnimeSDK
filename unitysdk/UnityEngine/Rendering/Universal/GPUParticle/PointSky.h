#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/BaseSetting.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/PointSky_FadeMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"

namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GETCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x14E0F120)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GETDEFAULTMESH_OFFSET UNITYSDK_OFFSET(0x14E0F270)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GETDEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0x14E0F380)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_CANSWITCHSTREAMMODE_OFFSET UNITYSDK_OFFSET(0x14E0F370)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_ISSTATICPOSITION_OFFSET UNITYSDK_OFFSET(0x14E0F140)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_MAXPARTICLELIFETIME_OFFSET UNITYSDK_OFFSET(0x14E0F130)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14E0F2E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_NEEDSPERIODICROTATION_OFFSET UNITYSDK_OFFSET(0x14E0F2D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0x14E0F390)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_USESPAWNKERNEL_OFFSET UNITYSDK_OFFSET(0x14E0F150)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_SHOULDSKIPRENDERING_OFFSET UNITYSDK_OFFSET(0x14E0F310)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_UPDATECOMPUTE_OFFSET UNITYSDK_OFFSET(0x14E0F280)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14E0F1A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY__CTOR_OFFSET UNITYSDK_OFFSET(0x14E0F160)

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int PointSky_TypeDefinitionIndex = 47829;

	class PointSky : public ::UnityEngine::Rendering::Universal::GPUParticle::BaseSetting
	{
	public:
		::System::Boolean enableTOD; // 0x18
		::System::Boolean enableTODTime; // 0x19
		::System::Boolean enableGlobalTexture; // 0x1A
		::System::Byte _padding0[0x1];
		::System::Single angularSpeed; // 0x1C
		::System::Int32 angularAxis; // 0x20
		::System::Single radialBias; // 0x24
		::System::Single heightBias; // 0x28
		::System::Single boundsFade; // 0x2C
		::System::Single alphaClipThreshold; // 0x30
		::System::Boolean enableFade; // 0x34
		::System::Byte _padding1[0x3];
		::UnityEngine::Rendering::Universal::GPUParticle::PointSky_FadeMode _FadeMode; // 0x38
		::System::Single _SurfaceDepthFade; // 0x3C
		::System::Single _CameraDepthFadeRange; // 0x40
		::System::Single _CameraDepthFadeOffset; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY__CTOR_OFFSET))(this);
		}

		::UnityEngine::ComputeShader* GetComputeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GETCOMPUTESHADER_OFFSET))(this);
		}

		::System::Single get_MaxParticleLifeTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_MAXPARTICLELIFETIME_OFFSET))(this);
		}

		::System::Boolean get_IsStaticPosition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_ISSTATICPOSITION_OFFSET))(this);
		}

		::System::Boolean get_UseSpawnKernel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_USESPAWNKERNEL_OFFSET))(this);
		}

		::System::Void UpdateProperty(::UnityEngine::MaterialPropertyBlock* B0D7163A9AB5D1E1, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_UPDATEPROPERTY_OFFSET))(this, B0D7163A9AB5D1E1, A3892C6FE0660A97);
		}

		::UnityEngine::Mesh* GetDefaultMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GETDEFAULTMESH_OFFSET))(this);
		}

		::System::Void UpdateCompute(::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_UPDATECOMPUTE_OFFSET))(this, A3892C6FE0660A97);
		}

		::System::Boolean get_NeedsPeriodicRotation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_NEEDSPERIODICROTATION_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_NAME_OFFSET))(this);
		}

		::System::Boolean ShouldSkipRendering(::System::Single BE6B880A8A179B1B, ::System::Single B1F5523E009FF59F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_SHOULDSKIPRENDERING_OFFSET))(this, BE6B880A8A179B1B, B1F5523E009FF59F);
		}

		::System::Boolean get_CanSwitchStreamMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_CANSWITCHSTREAMMODE_OFFSET))(this);
		}

		::UnityEngine::Shader* GetDefaultShader(::System::Int32 B73CA5AA54814060)
		{
			return ((::UnityEngine::Shader*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GETDEFAULTSHADER_OFFSET))(this, B73CA5AA54814060);
		}

		::System::Int32 get_TypeIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_POINTSKY_GET_TYPEINDEX_OFFSET))(this);
		}
	};
}
