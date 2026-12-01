#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapFire::Solver
{
	inline static constexpr unsigned int GpuSimulationParameters_TypeDefinitionIndex = 18160;

	struct alignas(4) GpuSimulationParameters
	{
		::UnityEngine::Vector3 GridSize; // 0x10
		::System::Int32 NodeCount; // 0x1C
		::UnityEngine::Vector3 ContainerScale; // 0x20
		::System::Single MinimumVelocity; // 0x2C
		::UnityEngine::Vector3 ContainerPos; // 0x30
		::System::Single MaximumVelocity; // 0x3C
		::System::Single TimeStep; // 0x40
		::System::Single SimulationTime; // 0x44
		::System::Int32 SimulationFrame; // 0x48
		::System::Int32 JacobiIterations; // 0x4C
		::System::Single ColorDecay; // 0x50
		::System::Single VelocityDecay; // 0x54
		::System::Single PressureReuse; // 0x58
		::System::Single PressureReuseClamp; // 0x5C
		::System::Single Sharpen; // 0x60
		::System::Single SharpenThreshold; // 0x64
		::System::Single PressureProjection; // 0x68
		::System::Single PressureClamp; // 0x6C
		::UnityEngine::Vector3 Gravity; // 0x70
		::System::Single SmokeBuoyancy; // 0x7C
		::System::Int32 LOD0Iterations; // 0x80
		::System::Int32 LOD1Iterations; // 0x84
		::System::Int32 LOD2Iterations; // 0x88
		::System::Int32 PreIterations; // 0x8C
		::System::Single MainOverrelax; // 0x90
		::System::Single EdgeOverrelax; // 0x94
		::System::Single VolumeEdgeFadeoff; // 0x98
		::System::Int32 SimulationIterations; // 0x9C
		::UnityEngine::Vector3 SimulationContainerPosition; // 0xA0
		::System::Int32 SimulationMode; // 0xAC
		::UnityEngine::Vector3 PreviousContainerPosition; // 0xB0
		::System::Int32 FixVolumeWorldPosition; // 0xBC
		::System::Single TempThreshold; // 0xC0
		::System::Single HeatEmission; // 0xC4
		::System::Single ReactionSpeed; // 0xC8
		::System::Single HeatBuoyancy; // 0xCC
		::System::Single SmokeDensity; // 0xD0
		::System::Single FuelDensity; // 0xD4
		::System::Single TemperatureDensityDependence; // 0xD8
		::System::Single FireBrightness; // 0xDC
		::System::Int32 MaxEffectParticleCount; // 0xE0
		::System::Int32 ParticleLifetime; // 0xE4
		::System::Int32 SimulateEffectParticles; // 0xE8
		::System::Int32 RenderEffectParticles; // 0xEC
		::UnityEngine::Vector3 GridSizeLOD; // 0xF0
		::System::Int32 GridDownscale; // 0xFC
	};
}
