#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/EmitterArcParams.h"
#include "unitysdk/GPUParticles/EmitterBySpeedParams.h"
#include "unitysdk/GPUParticles/EmitterCollisionParams.h"
#include "unitysdk/GPUParticles/EmitterCustomData.h"
#include "unitysdk/GPUParticles/EmitterForceParams.h"
#include "unitysdk/GPUParticles/EmitterLimitVelocityParams.h"
#include "unitysdk/GPUParticles/EmitterMeshEmissionParams.h"
#include "unitysdk/GPUParticles/EmitterNoiseParams.h"
#include "unitysdk/GPUParticles/EmitterPackedInts.h"
#include "unitysdk/GPUParticles/EmitterRotationOverLifeParams.h"
#include "unitysdk/GPUParticles/EmitterRotationRange.h"
#include "unitysdk/GPUParticles/EmitterScalars.h"
#include "unitysdk/GPUParticles/EmitterShapeScalars.h"
#include "unitysdk/GPUParticles/EmitterShapeTransform.h"
#include "unitysdk/GPUParticles/EmitterSizeRange.h"
#include "unitysdk/GPUParticles/EmitterSpeedRange.h"
#include "unitysdk/GPUParticles/EmitterTextureSheet.h"
#include "unitysdk/GPUParticles/EmitterUpdatePhysics.h"
#include "unitysdk/System/ValueType.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterParams_TypeDefinitionIndex = 18507;

	struct alignas(4) EmitterParams
	{
		::GPUParticles::EmitterUpdatePhysics updatePhysics; // 0x10
		::GPUParticles::EmitterNoiseParams noise; // 0xB8
		::GPUParticles::EmitterShapeScalars shapeScalars; // 0x138
		::GPUParticles::EmitterShapeTransform shapeTransform; // 0x1B8
		::GPUParticles::EmitterArcParams arc; // 0x1F8
		::GPUParticles::EmitterMeshEmissionParams meshEmission; // 0x208
		::GPUParticles::EmitterPackedInts packedInts; // 0x210
		::GPUParticles::EmitterSpeedRange speedRange; // 0x2A0
		::GPUParticles::EmitterSizeRange sizeRange; // 0x2C0
		::GPUParticles::EmitterRotationRange rotationRange; // 0x2E0
		::GPUParticles::EmitterBySpeedParams bySpeed; // 0x300
		::GPUParticles::EmitterRotationOverLifeParams rotOverLife; // 0x3B0
		::GPUParticles::EmitterLimitVelocityParams limitVelocity; // 0x3E0
		::GPUParticles::EmitterForceParams force; // 0x430
		::GPUParticles::EmitterCollisionParams collision; // 0x480
		::GPUParticles::EmitterTextureSheet textureSheet; // 0x4A8
		::GPUParticles::EmitterCustomData customData; // 0x4F4
		::GPUParticles::EmitterScalars scalars; // 0x5F4
	};
}
