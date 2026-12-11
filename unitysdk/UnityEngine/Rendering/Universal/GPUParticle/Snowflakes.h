#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/BaseSetting.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/OptionalParticleAttribute.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"

namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GETCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x14D5E6E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GETDEFAULTMESH_OFFSET UNITYSDK_OFFSET(0x14D5E5D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GETDEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0x14D5E6F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GETTIMESCALE_OFFSET UNITYSDK_OFFSET(0x14D5E6A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_CANSWITCHSTREAMMODE_OFFSET UNITYSDK_OFFSET(0x14D5E690)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_ENABLEDEPTHCOLLISION_OFFSET UNITYSDK_OFFSET(0x14D5E6C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_ENABLEGRASSMOTIONPUSH_OFFSET UNITYSDK_OFFSET(0x14D5E6B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_MAXPARTICLELIFETIME_OFFSET UNITYSDK_OFFSET(0x14D5E680)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14D5E650)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_REQUIREDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14D5E790)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0x14D5E700)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_USESPAWNKERNEL_OFFSET UNITYSDK_OFFSET(0x14D5E6D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_UPDATECOMPUTE_OFFSET UNITYSDK_OFFSET(0x14D5E7A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14D5E710)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5E5E0)

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int Snowflakes_TypeDefinitionIndex = 47435;

	class Snowflakes : public ::UnityEngine::Rendering::Universal::GPUParticle::BaseSetting
	{
	public:
		::UnityEngine::Vector2 lifeTime; // 0x18
		::System::Single lifeFade; // 0x20
		::System::Boolean prewarm; // 0x24
		::System::Byte _padding0[0x3];
		::System::Single simulationSpeed; // 0x28
		::UnityEngine::Vector3 gravity; // 0x2C
		::System::Single windInfluence; // 0x38
		::System::Single noise; // 0x3C
		::System::Single bounceDamping; // 0x40
		::System::Single slideFriction; // 0x44
		::System::Single angularDamping; // 0x48
		::System::Single windTorqueStrength; // 0x4C
		::System::Single turbulenceStrength; // 0x50
		::System::Single turbulenceFrequency; // 0x54
		::System::Single turbulenceScrollSpeed; // 0x58
		::System::Single waterFlowForceScale; // 0x5C
		::System::Boolean enableGrassBillboardRest; // 0x60
		::System::Byte _padding1[0x3];
		::System::Single grassSurfaceOffset; // 0x64
		::System::Single radialBias; // 0x68
		::System::Single heightBias; // 0x6C
		::System::Single culledBoundScale; // 0x70
		::System::Single boundsFade; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES__CTOR_OFFSET))(this);
		}

		::UnityEngine::Mesh* GetDefaultMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GETDEFAULTMESH_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_NAME_OFFSET))(this);
		}

		::System::Single get_MaxParticleLifeTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_MAXPARTICLELIFETIME_OFFSET))(this);
		}

		::System::Boolean get_CanSwitchStreamMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_CANSWITCHSTREAMMODE_OFFSET))(this);
		}

		::System::Single GetTimeScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GETTIMESCALE_OFFSET))(this);
		}

		::System::Boolean get_EnableGrassMotionPush()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_ENABLEGRASSMOTIONPUSH_OFFSET))(this);
		}

		::System::Boolean get_EnableDepthCollision()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_ENABLEDEPTHCOLLISION_OFFSET))(this);
		}

		::System::Boolean get_UseSpawnKernel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_USESPAWNKERNEL_OFFSET))(this);
		}

		::UnityEngine::ComputeShader* GetComputeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GETCOMPUTESHADER_OFFSET))(this);
		}

		::UnityEngine::Shader* GetDefaultShader(::System::Int32 B73CA5AA54814060)
		{
			return ((::UnityEngine::Shader*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GETDEFAULTSHADER_OFFSET))(this, B73CA5AA54814060);
		}

		::System::Int32 get_TypeIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_TYPEINDEX_OFFSET))(this);
		}

		::System::Void UpdateProperty(::UnityEngine::MaterialPropertyBlock* B0D7163A9AB5D1E1, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_UPDATEPROPERTY_OFFSET))(this, B0D7163A9AB5D1E1, A3892C6FE0660A97);
		}

		::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute get_RequiredAttributes()
		{
			return ((::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_GET_REQUIREDATTRIBUTES_OFFSET))(this);
		}

		::System::Void UpdateCompute(::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_SNOWFLAKES_UPDATECOMPUTE_OFFSET))(this, A3892C6FE0660A97);
		}
	};
}
