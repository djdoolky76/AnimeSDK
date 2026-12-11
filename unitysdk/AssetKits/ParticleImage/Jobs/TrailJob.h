#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AssetKits/ParticleImage/Jobs/MinMaxColorJobData.h"
#include "unitysdk/AssetKits/ParticleImage/Jobs/MinMaxCurveJobData.h"
#include "unitysdk/AssetKits/ParticleImage/Jobs/ParticleData.h"
#include "unitysdk/AssetKits/ParticleImage/Jobs/TrailPointData.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/FixedList4096Bytes_1.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Mesh_MeshData.h"

#define ASSETKITS_PARTICLEIMAGE_JOBS_TRAILJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x144A2140)

namespace AssetKits::ParticleImage::Jobs
{
	inline static constexpr unsigned int TrailJob_TypeDefinitionIndex = 59693;

	struct alignas(8) TrailJob
	{
		::Unity::Collections::NativeArray_1<::AssetKits::ParticleImage::Jobs::ParticleData> particles; // 0x10
		::System::Byte _padding0[0x8];
		::UnityEngine::Mesh_MeshData trailMeshData; // 0x20
		::System::Boolean trailsEnabled; // 0x28
		::System::Byte _padding1[0x7];
		::Unity::Collections::NativeArray_1<::Unity::Collections::FixedList4096Bytes_1<::AssetKits::ParticleImage::Jobs::TrailPointData>> trailPoints; // 0x30
		::System::Byte _padding2[0x8];
		::System::Single trailLifetime; // 0x40
		::System::Byte _padding3[0x4];
		::AssetKits::ParticleImage::Jobs::MinMaxCurveJobData trailWidth; // 0x48
		::System::Boolean trailInheritColor; // 0x158
		::System::Byte _padding4[0x7];
		::AssetKits::ParticleImage::Jobs::MinMaxColorJobData trailColorOverLifetime; // 0x160
		::AssetKits::ParticleImage::Jobs::MinMaxColorJobData trailColorOverTrail; // 0x588

		::System::Void Execute(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_JOBS_TRAILJOB_EXECUTE_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
