#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace NapFire::Solver
{
	inline static constexpr unsigned int GpuManipulatorIndices_TypeDefinitionIndex = 18161;

	struct alignas(4) GpuManipulatorIndices
	{
		::System::Int32 EmitterIndexBegin; // 0x10
		::System::Int32 EmitterIndexEnd; // 0x14
		::System::Int32 VoidIndexBegin; // 0x18
		::System::Int32 VoidIndexEnd; // 0x1C
		::System::Int32 ForceFieldIndexBegin; // 0x20
		::System::Int32 ForceFieldIndexEnd; // 0x24
		::System::Int32 AnalyticColliderIndexBegin; // 0x28
		::System::Int32 AnalyticColliderIndexEnd; // 0x2C
		::System::Int32 NeuralColliderIndexBegin; // 0x30
		::System::Int32 NeuralColliderIndexEnd; // 0x34
		::System::Int32 GroupColliderIndexBegin; // 0x38
		::System::Int32 GroupColliderIndexEnd; // 0x3C
		::System::Int32 DetectorIndexBegin; // 0x40
		::System::Int32 DetectorIndexEnd; // 0x44
		::System::Int32 SpeciesModifierIndexBegin; // 0x48
		::System::Int32 SpeciesModifierIndexEnd; // 0x4C
		::System::Int32 EffectParticleEmitterBegin; // 0x50
		::System::Int32 EffectParticleEmitterEnd; // 0x54
		::System::Int32 AnalyticForceFieldIndexBegin; // 0x58
		::System::Int32 AnalyticForceFieldIndexEnd; // 0x5C
		::System::Int32 NeuralForceFieldIndexBegin; // 0x60
		::System::Int32 NeuralForceFieldIndexEnd; // 0x64
		::System::Int32 GroupForceFieldIndexBegin; // 0x68
		::System::Int32 GroupForceFieldIndexEnd; // 0x6C
		::System::Int32 TextureEmitterIndexBegin; // 0x70
		::System::Int32 TextureEmitterIndexEnd; // 0x74
		::System::Int32 AnalyticEmitterIndexBegin; // 0x78
		::System::Int32 AnalyticEmitterIndexEnd; // 0x7C
		::System::Int32 NeuralEmitterIndexBegin; // 0x80
		::System::Int32 NeuralEmitterIndexEnd; // 0x84
		::System::Int32 GroupEmitterIndexBegin; // 0x88
		::System::Int32 GroupEmitterIndexEnd; // 0x8C
	};
}
