#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireEmitterOptimizations.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapFire { class NapFireQualityProfile; }

#define NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVEEMITTEROPTIMIZATIONS_OFFSET UNITYSDK_OFFSET(0x1D75DB80)
#define NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVELOD0ITERATIONS_OFFSET UNITYSDK_OFFSET(0x1D75B5C0)
#define NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVELOD1ITERATIONS_OFFSET UNITYSDK_OFFSET(0x1D75B5E0)
#define NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVELOD2ITERATIONS_OFFSET UNITYSDK_OFFSET(0x1D75B600)
#define NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVEMAXSTEPSPERFRAME_OFFSET UNITYSDK_OFFSET(0x1D75CB90)
#define NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVEPREITERATIONS_OFFSET UNITYSDK_OFFSET(0x1D75B5A0)
#define NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVEPRESSURESOLVEITERATIONS_OFFSET UNITYSDK_OFFSET(0x1D75B580)
#define NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVESIMULATIONITERATIONS_OFFSET UNITYSDK_OFFSET(0x1D733650)
#define NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVEUSENOSHARPENADVECTION_OFFSET UNITYSDK_OFFSET(0x1D75DB60)
#define NAPFIRE_NAPFIRESOLVERSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x1D768320)

namespace NapFire
{
	inline static constexpr unsigned int NapFireSolverSettings_TypeDefinitionIndex = 18157;

	class NapFireSolverSettings : public ::System::Object
	{
	public:
		::NapFire::NapFireQualityProfile* Managed; // 0x10
		::System::Single Timestep; // 0x18
		::System::Int32 SimulationIterations; // 0x1C
		::System::Boolean LimitFramerate; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single MaximumFramerate; // 0x24
		::System::Int32 MaxStepsPerFrame; // 0x28
		::System::Int32 NoiseSeed; // 0x2C
		::UnityEngine::Vector3 Gravity; // 0x30
		::System::Single SmokeBuoyancy; // 0x3C
		::System::Single HeatBuoyancy; // 0x40
		::System::Single PureSmokeBuoyancy; // 0x44
		::System::Single TempThreshold; // 0x48
		::System::Single HeatEmission; // 0x4C
		::System::Single ReactionSpeed; // 0x50
		::System::Single CombustionExpansion; // 0x54
		::System::Single CombustionExpansionLimit; // 0x58
		::System::Single MinimumVelocity; // 0x5C
		::System::Single MaximumVelocity; // 0x60
		::System::Single VorticityConfinement; // 0x64
		::System::Single VorticityAccelerationLimit; // 0x68
		::System::Single Sharpen; // 0x6C
		::System::Single SharpenThreshold; // 0x70
		::System::Boolean UseNoSharpenAdvection; // 0x74
		::System::Byte _padding1[0x3];
		::NapFire::NapFireEmitterOptimizations EmitterOptimizations; // 0x78
		::System::Single ColorDecay; // 0x7C
		::System::Single VelocityDecay; // 0x80
		::System::Single PressureReuse; // 0x84
		::System::Single PressureReuseClamp; // 0x88
		::System::Single PressureClamp; // 0x8C
		::System::Single PressureProjection; // 0x90
		::System::Int32 PressureSolveIterations; // 0x94
		::System::Single MainOverrelax; // 0x98
		::System::Single EdgeOverrelax; // 0x9C
		::System::Int32 PreIterations; // 0xA0
		::System::Int32 LOD0Iterations; // 0xA4
		::System::Int32 LOD1Iterations; // 0xA8
		::System::Int32 LOD2Iterations; // 0xAC
		::System::Single VolumeEdgeFadeoff; // 0xB0
		::System::Single SmokeDensity; // 0xB4
		::System::Single FuelDensity; // 0xB8
		::System::Single TemperatureDensityDependence; // 0xBC
		::System::Single FireBrightness; // 0xC0
		::System::Boolean ShowVolume; // 0xC4
		::System::Byte _padding2[0x3];
		::UnityEngine::Color DisplayColor; // 0xC8
		::System::Single DisplayDensityScale; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESOLVERSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Int32 get_EffectiveSimulationIterations()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVESIMULATIONITERATIONS_OFFSET))(this);
		}

		::System::Int32 get_EffectivePressureSolveIterations()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVEPRESSURESOLVEITERATIONS_OFFSET))(this);
		}

		::System::Int32 get_EffectivePreIterations()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVEPREITERATIONS_OFFSET))(this);
		}

		::System::Int32 get_EffectiveLOD0Iterations()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVELOD0ITERATIONS_OFFSET))(this);
		}

		::System::Int32 get_EffectiveLOD1Iterations()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVELOD1ITERATIONS_OFFSET))(this);
		}

		::System::Int32 get_EffectiveLOD2Iterations()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVELOD2ITERATIONS_OFFSET))(this);
		}

		::System::Int32 get_EffectiveMaxStepsPerFrame()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVEMAXSTEPSPERFRAME_OFFSET))(this);
		}

		::NapFire::NapFireEmitterOptimizations get_EffectiveEmitterOptimizations()
		{
			return ((::NapFire::NapFireEmitterOptimizations(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVEEMITTEROPTIMIZATIONS_OFFSET))(this);
		}

		::System::Boolean get_EffectiveUseNoSharpenAdvection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESOLVERSETTINGS_GET_EFFECTIVEUSENOSHARPENADVECTION_OFFSET))(this);
		}
	};
}
