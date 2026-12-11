#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/BaseSetting.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/OptionalParticleAttribute.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"

namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GETCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x14D1ADA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GETDEFAULTMESH_OFFSET UNITYSDK_OFFSET(0x14D1AE30)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GETDEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0x14D1AFB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GETTIMESCALE_OFFSET UNITYSDK_OFFSET(0x14D1AE20)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_ENABLEDEPTHCOLLISION_OFFSET UNITYSDK_OFFSET(0x14D1AFA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_ENABLEGRASSMOTIONPUSH_OFFSET UNITYSDK_OFFSET(0x14D1AE10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_ISSTATICPOSITION_OFFSET UNITYSDK_OFFSET(0x14D1AFC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_MAXPARTICLELIFETIME_OFFSET UNITYSDK_OFFSET(0x14D1AD90)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14D1AD80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_NEEDSPOOLPHYSICS_OFFSET UNITYSDK_OFFSET(0x14D1AE40)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_REQUIREDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14D1AE60)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0x14D1AE00)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_USESPAWNKERNEL_OFFSET UNITYSDK_OFFSET(0x14D1AE50)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_UPDATECOMPUTE_OFFSET UNITYSDK_OFFSET(0x14D1AE70)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14D1AFD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF__CTOR_OFFSET UNITYSDK_OFFSET(0x14D1ADB0)

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int Leaf_TypeDefinitionIndex = 47218;

	class Leaf : public ::UnityEngine::Rendering::Universal::GPUParticle::BaseSetting
	{
	public:
		::System::Single simulationSpeed; // 0x18
		::UnityEngine::Vector3 gravity; // 0x1C
		::System::Single windInfluence; // 0x28
		::System::Single noise; // 0x2C
		::System::Single bounceDamping; // 0x30
		::System::Single slideFriction; // 0x34
		::System::Single collisionAngularImpulse; // 0x38
		::System::Single angularDamping; // 0x3C
		::System::Single windTorqueStrength; // 0x40
		::System::Single turbulenceStrength; // 0x44
		::System::Single turbulenceFrequency; // 0x48
		::System::Single turbulenceScrollSpeed; // 0x4C
		::System::Single grassMotionPushStrength; // 0x50
		::System::Single waterFlowForceScale; // 0x54
		::System::Single baseYOffset; // 0x58
		::System::Single grassYOffset; // 0x5C
		::System::Single clusterStrength; // 0x60
		::System::Single groundTiltDegrees; // 0x64
		::System::Single culledBoundScale; // 0x68
		::System::Single boundsFade; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_NAME_OFFSET))(this);
		}

		::System::Single get_MaxParticleLifeTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_MAXPARTICLELIFETIME_OFFSET))(this);
		}

		::UnityEngine::ComputeShader* GetComputeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GETCOMPUTESHADER_OFFSET))(this);
		}

		::System::Int32 get_TypeIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_TYPEINDEX_OFFSET))(this);
		}

		::System::Boolean get_EnableGrassMotionPush()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_ENABLEGRASSMOTIONPUSH_OFFSET))(this);
		}

		::System::Single GetTimeScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GETTIMESCALE_OFFSET))(this);
		}

		::UnityEngine::Mesh* GetDefaultMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GETDEFAULTMESH_OFFSET))(this);
		}

		::System::Boolean get_NeedsPoolPhysics()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_NEEDSPOOLPHYSICS_OFFSET))(this);
		}

		::System::Boolean get_UseSpawnKernel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_USESPAWNKERNEL_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute get_RequiredAttributes()
		{
			return ((::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_REQUIREDATTRIBUTES_OFFSET))(this);
		}

		::System::Void UpdateCompute(::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_UPDATECOMPUTE_OFFSET))(this, A3892C6FE0660A97);
		}

		::System::Boolean get_EnableDepthCollision()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_ENABLEDEPTHCOLLISION_OFFSET))(this);
		}

		::UnityEngine::Shader* GetDefaultShader(::System::Int32 B73CA5AA54814060)
		{
			return ((::UnityEngine::Shader*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GETDEFAULTSHADER_OFFSET))(this, B73CA5AA54814060);
		}

		::System::Boolean get_IsStaticPosition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_GET_ISSTATICPOSITION_OFFSET))(this);
		}

		::System::Void UpdateProperty(::UnityEngine::MaterialPropertyBlock* B0D7163A9AB5D1E1, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_LEAF_UPDATEPROPERTY_OFFSET))(this, B0D7163A9AB5D1E1, A3892C6FE0660A97);
		}
	};
}
