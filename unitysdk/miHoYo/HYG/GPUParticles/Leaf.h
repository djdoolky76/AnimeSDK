#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GPUParticles/BaseSetting.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }

#define MIHOYO_HYG_GPUPARTICLES_LEAF_GETCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0xA96E310)
#define MIHOYO_HYG_GPUPARTICLES_LEAF_GETDEFAULTMESH_OFFSET UNITYSDK_OFFSET(0xA96E870)
#define MIHOYO_HYG_GPUPARTICLES_LEAF_GETDEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0xA96E3B0)
#define MIHOYO_HYG_GPUPARTICLES_LEAF_GETSTATE_OFFSET UNITYSDK_OFFSET(0xA96E450)
#define MIHOYO_HYG_GPUPARTICLES_LEAF_GET_NAME_OFFSET UNITYSDK_OFFSET(0xA96E660)
#define MIHOYO_HYG_GPUPARTICLES_LEAF_GET_TYPEINDEX_OFFSET UNITYSDK_OFFSET(0xA96E300)
#define MIHOYO_HYG_GPUPARTICLES_LEAF_UPDATECOMPUTE_OFFSET UNITYSDK_OFFSET(0xA96E670)
#define MIHOYO_HYG_GPUPARTICLES_LEAF_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xA96E4F0)
#define MIHOYO_HYG_GPUPARTICLES_LEAF__CTOR_OFFSET UNITYSDK_OFFSET(0xA96E640)

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int Leaf_TypeDefinitionIndex = 3675;

	class Leaf : public ::miHoYo::HYG::GPUParticles::BaseSetting
	{
	public:
		::System::Single culledBoundScale; // 0x10
		::System::Single boundsFade; // 0x14
		::System::Single lifetime; // 0x18
		::UnityEngine::Vector3 gravity; // 0x1C
		::System::Single simulationSpeed; // 0x28
		::System::Single noise; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_LEAF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_TypeIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_LEAF_GET_TYPEINDEX_OFFSET))(this);
		}

		::UnityEngine::ComputeShader* GetComputeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_LEAF_GETCOMPUTESHADER_OFFSET))(this);
		}

		::UnityEngine::Shader* GetDefaultShader(::System::Int32 B73CA5AA54814060)
		{
			return ((::UnityEngine::Shader*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_LEAF_GETDEFAULTSHADER_OFFSET))(this, B73CA5AA54814060);
		}

		::System::Int32 GetState()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_LEAF_GETSTATE_OFFSET))(this);
		}

		::System::Void UpdateProperty(::UnityEngine::Material* F1CD1F88EA7405C7, ::Il2CppArray<::UnityEngine::Vector4>* A7ABD5AB68E22807)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Vector4>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_LEAF_UPDATEPROPERTY_OFFSET))(this, F1CD1F88EA7405C7, A7ABD5AB68E22807);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_LEAF_GET_NAME_OFFSET))(this);
		}

		::System::Void UpdateCompute(::UnityEngine::ComputeShader* FEC71A72ABAE3913)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_LEAF_UPDATECOMPUTE_OFFSET))(this, FEC71A72ABAE3913);
		}

		::UnityEngine::Mesh* GetDefaultMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_LEAF_GETDEFAULTMESH_OFFSET))(this);
		}
	};
}
