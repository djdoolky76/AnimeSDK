#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4.h"

namespace AssetKits::ParticleImage::Jobs
{
	inline static constexpr unsigned int ParticleData_TypeDefinitionIndex = 59698;

	struct alignas(4) ParticleData
	{
		::System::Single time; // 0x10
		::System::Single normalizedTime; // 0x14
		::System::Single lifeTime; // 0x18
		::Unity::Mathematics::float2 position; // 0x1C
		::Unity::Mathematics::float2 modifiedPosition; // 0x24
		::Unity::Mathematics::float2 deltaPosition; // 0x2C
		::Unity::Mathematics::float2 lastPosition; // 0x34
		::Unity::Mathematics::float2 velocity; // 0x3C
		::Unity::Mathematics::float2 startVelocity; // 0x44
		::Unity::Mathematics::float2 gravityVelocity; // 0x4C
		::Unity::Mathematics::float4 startColor; // 0x54
		::Unity::Mathematics::float4 color; // 0x64
		::Unity::Mathematics::float3 startSize; // 0x74
		::Unity::Mathematics::float3 size; // 0x80
		::Unity::Mathematics::float3 rotation; // 0x8C
		::Unity::Mathematics::float3 startRotation; // 0x98
		::System::Single randomLerp1; // 0xA4
		::System::Single randomLerp2; // 0xA8
		::System::Single randomLerp3; // 0xAC
		::System::Single speedLerp; // 0xB0
		::System::Single sizeLerp; // 0xB4
		::System::Single colorLerp; // 0xB8
		::System::Single rotationLerp; // 0xBC
		::System::Single velocityLerp; // 0xC0
		::System::Single gravityLerp; // 0xC4
		::System::Single vortexLerp; // 0xC8
		::System::Single attractorLerp; // 0xCC
		::System::Single frameDelta; // 0xD0
		::System::Int32 frameId; // 0xD4
		::System::Int32 sheetId; // 0xD8
		::System::Boolean hasTrail; // 0xDC
		::System::Byte _padding0[0x3];
		::System::Int32 trailVertexOffset; // 0xE0
		::System::Int32 trailIndexOffset; // 0xE4
		::Unity::Mathematics::float2 lastTrailPosition; // 0xE8
		::Unity::Mathematics::float2 trailLerpPosition; // 0xF0
	};
}
