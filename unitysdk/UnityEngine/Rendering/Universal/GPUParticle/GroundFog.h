#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/BaseSetting.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"

namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GETCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x14D4E4C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GETDEFAULTMESH_OFFSET UNITYSDK_OFFSET(0x14D4E490)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GETDEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0x14D4E480)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GETTIMESCALE_OFFSET UNITYSDK_OFFSET(0x14D4E430)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GET_CANSWITCHSTREAMMODE_OFFSET UNITYSDK_OFFSET(0x14D4E4A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GET_ENABLETRANSPARENTSORT_OFFSET UNITYSDK_OFFSET(0x14D4E440)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GET_MAXPARTICLELIFETIME_OFFSET UNITYSDK_OFFSET(0x14D4E420)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14D4E450)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0x14D4E4D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GET_USESPAWNKERNEL_OFFSET UNITYSDK_OFFSET(0x14D4E4B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_UPDATECOMPUTE_OFFSET UNITYSDK_OFFSET(0x14D4E4E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14D4E560)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4E3F0)

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int GroundFog_TypeDefinitionIndex = 47357;

	class GroundFog : public ::UnityEngine::Rendering::Universal::GPUParticle::BaseSetting
	{
	public:
		::UnityEngine::Vector2 lifeTime; // 0x18
		::System::Single lifeFade; // 0x20
		::System::Boolean prewarm; // 0x24
		::System::Byte _padding0[0x3];
		::System::Single simulationSpeed; // 0x28
		::System::Single heightAboveGround; // 0x2C
		::System::Single windInfluence; // 0x30
		::System::Single fogGravity; // 0x34
		::System::Single radialBias; // 0x38
		::System::Single boundsFade; // 0x3C
		::System::Single alphaClipThreshold; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG__CTOR_OFFSET))(this);
		}

		::System::Single get_MaxParticleLifeTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GET_MAXPARTICLELIFETIME_OFFSET))(this);
		}

		::System::Single GetTimeScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GETTIMESCALE_OFFSET))(this);
		}

		::System::Boolean get_EnableTransparentSort()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GET_ENABLETRANSPARENTSORT_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GET_NAME_OFFSET))(this);
		}

		::UnityEngine::Shader* GetDefaultShader(::System::Int32 B73CA5AA54814060)
		{
			return ((::UnityEngine::Shader*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GETDEFAULTSHADER_OFFSET))(this, B73CA5AA54814060);
		}

		::UnityEngine::Mesh* GetDefaultMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GETDEFAULTMESH_OFFSET))(this);
		}

		::System::Boolean get_CanSwitchStreamMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GET_CANSWITCHSTREAMMODE_OFFSET))(this);
		}

		::System::Boolean get_UseSpawnKernel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GET_USESPAWNKERNEL_OFFSET))(this);
		}

		::UnityEngine::ComputeShader* GetComputeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GETCOMPUTESHADER_OFFSET))(this);
		}

		::System::Int32 get_TypeIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_GET_TYPEINDEX_OFFSET))(this);
		}

		::System::Void UpdateCompute(::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_UPDATECOMPUTE_OFFSET))(this, A3892C6FE0660A97);
		}

		::System::Void UpdateProperty(::UnityEngine::MaterialPropertyBlock* B0D7163A9AB5D1E1, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_GROUNDFOG_UPDATEPROPERTY_OFFSET))(this, B0D7163A9AB5D1E1, A3892C6FE0660A97);
		}
	};
}
