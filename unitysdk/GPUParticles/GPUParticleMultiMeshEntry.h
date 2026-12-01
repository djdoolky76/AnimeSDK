#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GPUPARTICLES_GPUPARTICLEMULTIMESHENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x215E13E0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHENTRY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x215E13A0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x215E13B0)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleMultiMeshEntry_TypeDefinitionIndex = 18525;

	class GPUParticleMultiMeshEntry : public ::System::Object
	{
	public:
		::System::String* _stableVariantId; // 0x10
		::System::String* _meshGuid; // 0x18
		::System::Int64 _meshLocalFileId; // 0x20
		::System::String* _displayName; // 0x28
		::System::Int32 _count; // 0x30

		::System::Void _ctor(::System::String* stableVariantId, ::System::String* meshGuid, ::System::Int64 meshLocalFileId, ::System::String* displayName, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int64, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHENTRY__CTOR_OFFSET))(this, stableVariantId, meshGuid, meshLocalFileId, displayName, count);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHENTRY_GET_COUNT_OFFSET))(this);
		}

		::GPUParticles::GPUParticleMultiMeshEntry* Clone()
		{
			return ((::GPUParticles::GPUParticleMultiMeshEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHENTRY_CLONE_OFFSET))(this);
		}
	};
}
