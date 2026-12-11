#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/BaseSetting.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"

namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_CREATERIBBONMESH_OFFSET UNITYSDK_OFFSET(0x14E9F9A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x14E9F770)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETCONDITIONALHEIGHTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x14E9F830)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETCONDITIONALWINDTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x14E9F8F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETDEFAULTMESH_OFFSET UNITYSDK_OFFSET(0x14EA0030)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETDEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0x14E9F7C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETFIXEDWINDSPEED_OFFSET UNITYSDK_OFFSET(0x14E9F780)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETSEGMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x14E9F750)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETTRAILDURATION_OFFSET UNITYSDK_OFFSET(0x14E9F850)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GET_CANSWITCHSTREAMMODE_OFFSET UNITYSDK_OFFSET(0x14EA0040)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GET_MAXPARTICLELIFETIME_OFFSET UNITYSDK_OFFSET(0x14E9F860)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14E9F720)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GET_SEGMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x14E9F760)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0x14E9F7A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GET_USESPAWNKERNEL_OFFSET UNITYSDK_OFFSET(0x14E9F7B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_UPDATECOMPUTE_OFFSET UNITYSDK_OFFSET(0x14E9F870)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14E9F900)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9F7D0)

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int WindLine_TypeDefinitionIndex = 48224;

	class WindLine : public ::UnityEngine::Rendering::Universal::GPUParticle::BaseSetting
	{
	public:
		// static const ::System::Int32 DefaultSegmentCount = 0x30; // 0x0
		::UnityEngine::Vector2 lifeTime; // 0x18
		::System::Single lifeFade; // 0x20
		::System::Single windScale; // 0x24
		::System::Boolean decoupleSpeedFromWind; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single fixedWindSpeed; // 0x2C
		::UnityEngine::Vector3 gravity; // 0x30
		::System::Single simulationSpeed; // 0x3C
		::System::Single turbulence; // 0x40
		::System::Single trailDuration; // 0x44
		::System::Single trailWidth; // 0x48
		::System::Single trailShapeBlend; // 0x4C
		::System::Boolean enableConditionalSpawn; // 0x50
		::System::Byte _padding1[0x3];
		::System::Single heightThreshold; // 0x54
		::System::Single windStrengthThreshold; // 0x58
		::System::Single alphaClipThreshold; // 0x5C
		::UnityEngine::Mesh* _ribbonMesh; // 0x60
		::System::Int32 _ribbonMeshSegCount; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GET_NAME_OFFSET))(this);
		}

		::System::Int32 GetSegmentCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETSEGMENTCOUNT_OFFSET))(this);
		}

		::UnityEngine::ComputeShader* GetComputeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETCOMPUTESHADER_OFFSET))(this);
		}

		::System::Single GetFixedWindSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETFIXEDWINDSPEED_OFFSET))(this);
		}

		::System::Int32 get_TypeIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GET_TYPEINDEX_OFFSET))(this);
		}

		::System::Int32 get_SegmentCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GET_SEGMENTCOUNT_OFFSET))(this);
		}

		::System::Boolean get_UseSpawnKernel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GET_USESPAWNKERNEL_OFFSET))(this);
		}

		::UnityEngine::Shader* GetDefaultShader(::System::Int32 B73CA5AA54814060)
		{
			return ((::UnityEngine::Shader*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETDEFAULTSHADER_OFFSET))(this, B73CA5AA54814060);
		}

		::System::Single GetConditionalHeightThreshold()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETCONDITIONALHEIGHTTHRESHOLD_OFFSET))(this);
		}

		::System::Single GetTrailDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETTRAILDURATION_OFFSET))(this);
		}

		::System::Single get_MaxParticleLifeTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GET_MAXPARTICLELIFETIME_OFFSET))(this);
		}

		::System::Void UpdateCompute(::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_UPDATECOMPUTE_OFFSET))(this, A3892C6FE0660A97);
		}

		::System::Single GetConditionalWindThreshold()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETCONDITIONALWINDTHRESHOLD_OFFSET))(this);
		}

		::System::Void UpdateProperty(::UnityEngine::MaterialPropertyBlock* B0D7163A9AB5D1E1, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_UPDATEPROPERTY_OFFSET))(this, B0D7163A9AB5D1E1, A3892C6FE0660A97);
		}

		::UnityEngine::Mesh* CreateRibbonMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_CREATERIBBONMESH_OFFSET))(this);
		}

		::UnityEngine::Mesh* GetDefaultMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GETDEFAULTMESH_OFFSET))(this);
		}

		::System::Boolean get_CanSwitchStreamMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_WINDLINE_GET_CANSWITCHSTREAMMODE_OFFSET))(this);
		}
	};
}
