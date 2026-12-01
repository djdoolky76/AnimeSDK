#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/GPUParticleMultiMeshMetaData.h"
#include "unitysdk/System/Object.h"

#define GPUPARTICLES_GPUPARTICLEMULTIMESHGEOMETRYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x217E6310)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleMultiMeshGeometryData_TypeDefinitionIndex = 18529;

	class GPUParticleMultiMeshGeometryData : public ::System::Object
	{
	public:
		::Il2CppArray<::GPUParticles::GPUParticleMultiMeshMetaData>* Meshes; // 0x10
		::Il2CppArray<::System::UInt32>* Indices; // 0x18
		::Il2CppArray<::System::Object*>* Vertices; // 0x20
		::System::Int32 MaxIndexCount; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHGEOMETRYDATA__CTOR_OFFSET))(this);
		}
	};
}
