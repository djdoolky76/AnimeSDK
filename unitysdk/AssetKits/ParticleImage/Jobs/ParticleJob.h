#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AssetKits/ParticleImage/Enumerations/AttractorType.h"
#include "unitysdk/AssetKits/ParticleImage/Enumerations/SheetType.h"
#include "unitysdk/AssetKits/ParticleImage/Enumerations/Simulation.h"
#include "unitysdk/AssetKits/ParticleImage/Jobs/MinMaxColorJobData.h"
#include "unitysdk/AssetKits/ParticleImage/Jobs/MinMaxCurveJobData.h"
#include "unitysdk/AssetKits/ParticleImage/Jobs/ParticleData.h"
#include "unitysdk/AssetKits/ParticleImage/Jobs/SeparatedMinMaxCurveJobData.h"
#include "unitysdk/AssetKits/ParticleImage/Jobs/TrailPointData.h"
#include "unitysdk/AssetKits/ParticleImage/SpriteSheet.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/FixedList4096Bytes_1.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"
#include "unitysdk/UnityEngine/Mesh_MeshData.h"

#define ASSETKITS_PARTICLEIMAGE_JOBS_PARTICLEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1449FFF0)
#define ASSETKITS_PARTICLEIMAGE_JOBS_PARTICLEJOB_ROTATEPOINTAROUNDCENTER_OFFSET UNITYSDK_OFFSET(0x1449FDB0)

namespace AssetKits::ParticleImage::Jobs
{
	inline static constexpr unsigned int ParticleJob_TypeDefinitionIndex = 59689;

	struct alignas(8) ParticleJob
	{
		::Unity::Collections::NativeArray_1<::AssetKits::ParticleImage::Jobs::ParticleData> particles; // 0x10
		::System::Byte _padding0[0x8];
		::AssetKits::ParticleImage::Enumerations::Simulation space; // 0x20
		::Unity::Mathematics::float3 transformLocalPosition; // 0x24
		::Unity::Mathematics::float3 counterPos; // 0x30
		::Unity::Mathematics::quaternion transformRotation; // 0x3C
		::Unity::Mathematics::float3 transformDeltaRotation; // 0x4C
		::UnityEngine::Mesh_MeshData meshData; // 0x58
		::System::Single deltaTime; // 0x60
		::System::Byte _padding1[0x4];
		::AssetKits::ParticleImage::Jobs::MinMaxCurveJobData speedOverLifetime; // 0x68
		::AssetKits::ParticleImage::Jobs::SeparatedMinMaxCurveJobData sizeOverLifetime; // 0x178
		::AssetKits::ParticleImage::Jobs::SeparatedMinMaxCurveJobData sizeBySpeed; // 0x4B0
		::Unity::Mathematics::float2 sizeSpeedRange; // 0x7E8
		::AssetKits::ParticleImage::Jobs::MinMaxColorJobData colorOverLifetime; // 0x7F0
		::AssetKits::ParticleImage::Jobs::MinMaxColorJobData colorBySpeed; // 0xC18
		::Unity::Mathematics::float2 colorSpeedRange; // 0x1040
		::AssetKits::ParticleImage::Jobs::SeparatedMinMaxCurveJobData rotationOverLifetime; // 0x1048
		::AssetKits::ParticleImage::Jobs::SeparatedMinMaxCurveJobData rotationBySpeed; // 0x1380
		::Unity::Mathematics::float2 rotationSpeedRange; // 0x16B8
		::System::Boolean alignToDirection; // 0x16C0
		::System::Boolean textureSheetEnabled; // 0x16C1
		::System::Byte _padding2[0x6];
		::Unity::Collections::NativeArray_1<::AssetKits::ParticleImage::SpriteSheet> spriteSheets; // 0x16C8
		::System::Byte _padding3[0x8];
		::AssetKits::ParticleImage::Enumerations::SheetType textureSheetType; // 0x16D8
		::System::Byte _padding4[0x4];
		::AssetKits::ParticleImage::Jobs::MinMaxCurveJobData textureSheetFrameOverTime; // 0x16E0
		::AssetKits::ParticleImage::Jobs::MinMaxCurveJobData textureSheetStartFrame; // 0x17F0
		::System::Single textureSheetFPS; // 0x1900
		::Unity::Mathematics::float2 textureSheetSpeedRange; // 0x1904
		::System::Int32 textureSheetCycleCount; // 0x190C
		::System::Boolean trailsEnabled; // 0x1910
		::System::Byte _padding5[0x3];
		::System::Single trailVertexDistance; // 0x1914
		::Unity::Collections::NativeArray_1<::Unity::Collections::FixedList4096Bytes_1<::AssetKits::ParticleImage::Jobs::TrailPointData>> trailPoints; // 0x1918
		::System::Byte _padding6[0x8];
		::System::Boolean velocityEnabled; // 0x1928
		::System::Byte _padding7[0x3];
		::AssetKits::ParticleImage::Enumerations::Simulation velocitySpace; // 0x192C
		::AssetKits::ParticleImage::Jobs::SeparatedMinMaxCurveJobData velocityOverLifetime; // 0x1930
		::System::Boolean gravityEnabled; // 0x1C68
		::System::Byte _padding8[0x7];
		::AssetKits::ParticleImage::Jobs::MinMaxCurveJobData gravity; // 0x1C70
		::System::Boolean vortexEnabled; // 0x1D80
		::System::Byte _padding9[0x7];
		::AssetKits::ParticleImage::Jobs::MinMaxCurveJobData vortex; // 0x1D88
		::System::Boolean noiseEnabled; // 0x1E98
		::System::Byte _padding10[0x3];
		::System::Single noiseStrength; // 0x1E9C
		::System::Single noiseFrequency; // 0x1EA0
		::Unity::Mathematics::float2 noiseOffset; // 0x1EA4
		::System::Boolean attractorEnabled; // 0x1EAC
		::System::Byte _padding11[0x3];
		::Unity::Mathematics::float3 attractorTarget; // 0x1EB0
		::System::Boolean hasAttractorTarget; // 0x1EBC
		::System::Byte _padding12[0x3];
		::AssetKits::ParticleImage::Jobs::MinMaxCurveJobData attractorLerp; // 0x1EC0
		::AssetKits::ParticleImage::Enumerations::AttractorType attractorType; // 0x1FD0
		::Unity::Mathematics::float2 attractorRect; // 0x1FD4

		::Unity::Mathematics::float2 RotatePointAroundCenter(::Unity::Mathematics::float2 F9EF1CDB5AE4F0DF, ::Unity::Mathematics::float3 A10F86B18C0EC208)
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID, ::Unity::Mathematics::float2, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_JOBS_PARTICLEJOB_ROTATEPOINTAROUNDCENTER_OFFSET))(this, F9EF1CDB5AE4F0DF, A10F86B18C0EC208);
		}

		::System::Void Execute(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_JOBS_PARTICLEJOB_EXECUTE_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
