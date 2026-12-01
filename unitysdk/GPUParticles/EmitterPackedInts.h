#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterPackedInts_TypeDefinitionIndex = 18493;

	struct alignas(4) EmitterPackedInts
	{
		::System::Int32 enableShape; // 0x10
		::System::Int32 emissionShape; // 0x14
		::System::Int32 directionType; // 0x18
		::System::Int32 colorMode; // 0x1C
		::System::Int32 enableSizeOverLife; // 0x20
		::System::Int32 enableSpeedOverLife; // 0x24
		::System::Int32 enableRotationByLife; // 0x28
		::System::Int32 rotationSeparateAxes; // 0x2C
		::System::Int32 speedSeparateAxes; // 0x30
		::System::Int32 speedSeparateAxesSpace; // 0x34
		::System::Int32 sizeSeparateAxes; // 0x38
		::System::Int32 sizeSeparateAxesSpace; // 0x3C
		::System::Int32 simulationSpaceMode; // 0x40
		::System::Int32 meshType; // 0x44
		::System::Int32 colorSteps; // 0x48
		::System::Int32 sizeSteps; // 0x4C
		::System::Int32 speedSteps; // 0x50
		::System::Int32 rotationSteps; // 0x54
		::System::Int32 meshVertexCount; // 0x58
		::System::Int32 meshIndexCount; // 0x5C
		::System::Int32 enableForceOverLifeCurve; // 0x60
		::System::Int32 forceSteps; // 0x64
		::System::Int32 rotationByLifeMode; // 0x68
		::System::Int32 alignToDirection; // 0x6C
		::System::Int32 enableColorOverLife; // 0x70
		::System::Int32 speedOverLifeSpace; // 0x74
		::System::Int32 hasEmissionTexture; // 0x78
		::System::Int32 extraSpeedMode; // 0x7C
		::System::Int32 orbitalMode; // 0x80
		::System::Int32 offsetMode; // 0x84
		::System::Int32 radialMode; // 0x88
		::System::Int32 speedModifierMode; // 0x8C
		::System::Int32 emitterTimeSteps; // 0x90
		::System::Int32 emitterTimeCurveMask; // 0x94
		::System::Int32 emitterTimePad0; // 0x98
		::System::Int32 emitterTimePad1; // 0x9C
	};
}
