#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticleFeature_WaterTerrainGlobals.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DEA4D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_MergedComputePass_PassData_TypeDefinitionIndex = 47758;

	class GPUParticleFeature_MergedComputePass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::RTHandle* bottomViewTexture; // 0x10
		::UnityEngine::Rendering::Universal::GPUParticleFeature_WaterTerrainGlobals waterTerrain; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* entries; // 0x80
		::UnityEngine::Vector4 todTime; // 0x88
		::UnityEngine::Matrix4x4 bottomViewMatrix; // 0x98
		::System::Single globalRainDropDensity; // 0xD8
		::System::Single deltaTime; // 0xDC
		::UnityEngine::Vector4 globalWindDir; // 0xE0
		::UnityEngine::Vector4 bottomViewCameraNearFar; // 0xF0
		::System::Single bottomViewCameraHeight; // 0x100
		::System::Single globalNoiseWindStrength; // 0x104
		::System::Boolean bottomViewValid; // 0x108
		::System::Byte _padding0[0x3];
		::System::Int32 globalIndoor; // 0x10C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
