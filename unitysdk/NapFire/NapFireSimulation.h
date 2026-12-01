#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/Solver/GpuManipulatorIndices.h"
#include "unitysdk/NapFire/Solver/GpuSimulationParameters.h"
#include "unitysdk/NapFire/Solver/SolverStep.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace NapFire { class NapFireBakedSdfAsset; }
namespace NapFire { class NapFireManipulatorPacker; }
namespace NapFire { class NapFireParticleSourceRasterizer; }
namespace NapFire { class NapFireParticleTextures; }
namespace NapFire { class NapFireSimulation_DetectorReadback; }
namespace NapFire { class NapFireSkinnedMeshSource; }
namespace NapFire { class NapFireVolume; }
namespace NapFire { class NapFireVolumeLighting; }
namespace NapFire::Diagnostics { class PerformanceResources; }
namespace NapFire::Solver { class SolverResources; }
namespace NapFire::Solver { class SolverSession; }
namespace NapFire::Solver { class SolverShaderLibrary; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture3D; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_NAPFIRESIMULATION_ADVANCE_OFFSET UNITYSDK_OFFSET(0x1D760590)
#define NAPFIRE_NAPFIRESIMULATION_APPLYDETECTORSTATISTICS_OFFSET UNITYSDK_OFFSET(0x1D760CE0)
#define NAPFIRE_NAPFIRESIMULATION_BEGINSKINNEDSURFACESTEP_OFFSET UNITYSDK_OFFSET(0x1D75DA60)
#define NAPFIRE_NAPFIRESIMULATION_BLOCKEDSIGNATUREHASH_OFFSET UNITYSDK_OFFSET(0x1D757180)
#define NAPFIRE_NAPFIRESIMULATION_BUILDBLOCKATLAS_OFFSET UNITYSDK_OFFSET(0x1D762F80)
#define NAPFIRE_NAPFIRESIMULATION_BUILDPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D758AD0)
#define NAPFIRE_NAPFIRESIMULATION_COLLECTPERFORMANCERESOURCES_OFFSET UNITYSDK_OFFSET(0x1D764180)
#define NAPFIRE_NAPFIRESIMULATION_COMPOSEBLOCKATLAS_OFFSET UNITYSDK_OFFSET(0x1D758300)
#define NAPFIRE_NAPFIRESIMULATION_CREATEDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D7568B0)
#define NAPFIRE_NAPFIRESIMULATION_CREATERANDOMTEXTURE_OFFSET UNITYSDK_OFFSET(0x1D7587F0)
#define NAPFIRE_NAPFIRESIMULATION_DESTROYOBJECT_OFFSET UNITYSDK_OFFSET(0x1D761070)
#define NAPFIRE_NAPFIRESIMULATION_DISCARDFRAME_OFFSET UNITYSDK_OFFSET(0x1D75D550)
#define NAPFIRE_NAPFIRESIMULATION_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D757E70)
#define NAPFIRE_NAPFIRESIMULATION_ENSURECLONEREADY_OFFSET UNITYSDK_OFFSET(0x1D7547A0)
#define NAPFIRE_NAPFIRESIMULATION_ENSUREREADYCORE_OFFSET UNITYSDK_OFFSET(0x1D754B30)
#define NAPFIRE_NAPFIRESIMULATION_ENSUREREADYFORSTEP_OFFSET UNITYSDK_OFFSET(0x1D7566F0)
#define NAPFIRE_NAPFIRESIMULATION_ENSUREREADY_OFFSET UNITYSDK_OFFSET(0x1D7545C0)
#define NAPFIRE_NAPFIRESIMULATION_FLUSHFRAME_OFFSET UNITYSDK_OFFSET(0x1D75CC70)
#define NAPFIRE_NAPFIRESIMULATION_FRAMECOMMANDS_OFFSET UNITYSDK_OFFSET(0x1D75D570)
#define NAPFIRE_NAPFIRESIMULATION_GATHER_OFFSET UNITYSDK_OFFSET(0x1D753400)
#define NAPFIRE_NAPFIRESIMULATION_GENERATENOISE_OFFSET UNITYSDK_OFFSET(0x1D75B030)
#define NAPFIRE_NAPFIRESIMULATION_GET_CLONESOURCE_OFFSET UNITYSDK_OFFSET(0x1D751B60)
#define NAPFIRE_NAPFIRESIMULATION_GET_DENSITY_OFFSET UNITYSDK_OFFSET(0x1D751F90)
#define NAPFIRE_NAPFIRESIMULATION_GET_DISPLAYFULLSCREENMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D7530E0)
#define NAPFIRE_NAPFIRESIMULATION_GET_DISPLAYFULLSCREENSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1D7614F0)
#define NAPFIRE_NAPFIRESIMULATION_GET_DISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D7530D0)
#define NAPFIRE_NAPFIRESIMULATION_GET_FRAME_OFFSET UNITYSDK_OFFSET(0x1D751CE0)
#define NAPFIRE_NAPFIRESIMULATION_GET_FUELTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x1D7526D0)
#define NAPFIRE_NAPFIRESIMULATION_GET_ILLUMINATION_OFFSET UNITYSDK_OFFSET(0x1D752790)
#define NAPFIRE_NAPFIRESIMULATION_GET_ISCLONE_OFFSET UNITYSDK_OFFSET(0x1D751B30)
#define NAPFIRE_NAPFIRESIMULATION_GET_LIGHTINGREQUIRED_OFFSET UNITYSDK_OFFSET(0x1D751950)
#define NAPFIRE_NAPFIRESIMULATION_GET_LIGHTMAP_OFFSET UNITYSDK_OFFSET(0x1D752980)
#define NAPFIRE_NAPFIRESIMULATION_GET_OCCUPANCY_OFFSET UNITYSDK_OFFSET(0x1D7525C0)
#define NAPFIRE_NAPFIRESIMULATION_GET_OWNSCLONELIGHTING_OFFSET UNITYSDK_OFFSET(0x1D7528D0)
#define NAPFIRE_NAPFIRESIMULATION_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D7529F0)
#define NAPFIRE_NAPFIRESIMULATION_GET_PARTICLECOLORS_OFFSET UNITYSDK_OFFSET(0x1D752EE0)
#define NAPFIRE_NAPFIRESIMULATION_GET_PARTICLEDATA_OFFSET UNITYSDK_OFFSET(0x1D752AF0)
#define NAPFIRE_NAPFIRESIMULATION_GET_PARTICLEDENSITY_OFFSET UNITYSDK_OFFSET(0x1D7520B0)
#define NAPFIRE_NAPFIRESIMULATION_GET_PARTICLEINDICES_OFFSET UNITYSDK_OFFSET(0x1D752FA0)
#define NAPFIRE_NAPFIRESIMULATION_GET_PARTICLEINDIRECTARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1D752D90)
#define NAPFIRE_NAPFIRESIMULATION_GET_PARTICLEMANIPULATORBUFFER_OFFSET UNITYSDK_OFFSET(0x1D752E50)
#define NAPFIRE_NAPFIRESIMULATION_GET_PARTICLESPRITES_OFFSET UNITYSDK_OFFSET(0x1D752F40)
#define NAPFIRE_NAPFIRESIMULATION_GET_RANDOMNOISE_OFFSET UNITYSDK_OFFSET(0x1D752680)
#define NAPFIRE_NAPFIRESIMULATION_GET_READY_OFFSET UNITYSDK_OFFSET(0x1D751D60)
#define NAPFIRE_NAPFIRESIMULATION_GET_RENDERCOLOR_OFFSET UNITYSDK_OFFSET(0x1D7523E0)
#define NAPFIRE_NAPFIRESIMULATION_GET_RENDERLODDOWNSCALE_OFFSET UNITYSDK_OFFSET(0x1D7519D0)
#define NAPFIRE_NAPFIRESIMULATION_GET_SHADOWMAP_OFFSET UNITYSDK_OFFSET(0x1D752910)
#define NAPFIRE_NAPFIRESIMULATION_GET_TOPOLOGY_OFFSET UNITYSDK_OFFSET(0x1D751EF0)
#define NAPFIRE_NAPFIRESIMULATION_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x1D752500)
#define NAPFIRE_NAPFIRESIMULATION_GRIDSIZEFOR_OFFSET UNITYSDK_OFFSET(0x1D75B1E0)
#define NAPFIRE_NAPFIRESIMULATION_HALFTOFLOAT_OFFSET UNITYSDK_OFFSET(0x1D763F90)
#define NAPFIRE_NAPFIRESIMULATION_HASH_OFFSET UNITYSDK_OFFSET(0x1D757160)
#define NAPFIRE_NAPFIRESIMULATION_INTTOFLOAT_OFFSET UNITYSDK_OFFSET(0x1D761060)
#define NAPFIRE_NAPFIRESIMULATION_NEXT_OFFSET UNITYSDK_OFFSET(0x1D75B1C0)
#define NAPFIRE_NAPFIRESIMULATION_RECORDPOINTSOURCES_OFFSET UNITYSDK_OFFSET(0x1D75FC00)
#define NAPFIRE_NAPFIRESIMULATION_RELIGHT_OFFSET UNITYSDK_OFFSET(0x1D7604E0)
#define NAPFIRE_NAPFIRESIMULATION_REQUESTDETECTORSTATISTICS_OFFSET UNITYSDK_OFFSET(0x1D75D640)
#define NAPFIRE_NAPFIRESIMULATION_RESET_OFFSET UNITYSDK_OFFSET(0x1D760690)
#define NAPFIRE_NAPFIRESIMULATION_SET_FRAME_OFFSET UNITYSDK_OFFSET(0x1D751D50)
#define NAPFIRE_NAPFIRESIMULATION_SET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D752AD0)
#define NAPFIRE_NAPFIRESIMULATION_SIZE_OFFSET UNITYSDK_OFFSET(0x1D7532D0)
#define NAPFIRE_NAPFIRESIMULATION_STEPCORERECORD_OFFSET UNITYSDK_OFFSET(0x1D75CE00)
#define NAPFIRE_NAPFIRESIMULATION_STEPCORE_OFFSET UNITYSDK_OFFSET(0x1D75CD60)
#define NAPFIRE_NAPFIRESIMULATION_STEPNOFLUSH_OFFSET UNITYSDK_OFFSET(0x1D75C930)
#define NAPFIRE_NAPFIRESIMULATION_STEP_OFFSET UNITYSDK_OFFSET(0x1D75CC30)
#define NAPFIRE_NAPFIRESIMULATION_SYNCDISPLAYMATERIALS_OFFSET UNITYSDK_OFFSET(0x1D75BCA0)
#define NAPFIRE_NAPFIRESIMULATION_TICKCORE_OFFSET UNITYSDK_OFFSET(0x1D75B800)
#define NAPFIRE_NAPFIRESIMULATION_TICK_OFFSET UNITYSDK_OFFSET(0x1D75B620)
#define NAPFIRE_NAPFIRESIMULATION_UPDATECLONELIGHTING_OFFSET UNITYSDK_OFFSET(0x1D75BFA0)
#define NAPFIRE_NAPFIRESIMULATION_UPDATELIGHTINGCORE_OFFSET UNITYSDK_OFFSET(0x1D761500)
#define NAPFIRE_NAPFIRESIMULATION_UPDATELIGHTING_OFFSET UNITYSDK_OFFSET(0x1D75CBB0)
#define NAPFIRE_NAPFIRESIMULATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7530F0)

namespace NapFire
{
	inline static constexpr unsigned int NapFireSimulation_TypeDefinitionIndex = 18139;

	class NapFireSimulation : public ::System::Object
	{
	public:
		::UnityEngine::ComputeShader* clear; // 0x10
		::UnityEngine::Texture* allocatedEmitterTexture; // 0x18
		::UnityEngine::Shader* displaySourceShader; // 0x20
		::Il2CppArray<::System::UInt32>* manipulatorWords; // 0x28
		::UnityEngine::Material* displaySource; // 0x30
		::UnityEngine::Material* displayMaterial; // 0x38
		::UnityEngine::Texture3D* random; // 0x40
		::NapFire::NapFireParticleTextures* particleTextures; // 0x48
		::NapFire::Solver::SolverShaderLibrary* library; // 0x50
		::UnityEngine::Texture* allocatedBlockAtlas; // 0x58
		::UnityEngine::Rendering::CommandBuffer* frameCommands; // 0x60
		::System::Collections::Generic::List_1<::NapFire::NapFireSkinnedMeshSource*>* steppedSurfaces; // 0x68
		::UnityEngine::Texture3D* empty; // 0x70
		::System::Collections::Generic::Stack_1<::System::Object*>* detectorReadbacks; // 0x78
		::NapFire::NapFireVolume* owner; // 0x80
		::System::String* frameMarker; // 0x88
		::System::Action_2<::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Solver::SolverStep>* recordPointSources; // 0x90
		::NapFire::NapFireParticleSourceRasterizer* pointSources; // 0x98
		::Il2CppArray<::System::UInt32>* sdfWords; // 0xA0
		::NapFire::Solver::SolverResources* resources; // 0xA8
		::NapFire::NapFireVolumeLighting* lighting; // 0xB0
		::NapFire::Solver::SolverSession* session; // 0xB8
		::NapFire::NapFireManipulatorPacker* packer; // 0xC0
		::UnityEngine::Material* displayFullscreenMaterial; // 0xC8
		::System::UInt64 allocatedBlockedHash; // 0xD0
		::System::Int32 resolution; // 0xD8
		::System::Int32 allocationGeneration; // 0xDC
		::System::Single accumulator; // 0xE0
		::System::Int32 allocatedCount; // 0xE4
		::System::Int32 mode; // 0xE8
		::NapFire::Solver::GpuSimulationParameters parameters; // 0xEC
		::NapFire::Solver::GpuSimulationParameters pointSourceParameters; // 0x1DC
		::UnityEngine::Vector3 size; // 0x2CC
		::NapFire::Solver::GpuManipulatorIndices indices; // 0x2D8
		::System::Int32 frameEmptySize; // 0x358
		::System::Int32 statisticsGeneration; // 0x35C
		::System::Single pointSourcePhaseSeconds; // 0x360
		::System::Single simulationTime; // 0x364
		::System::Boolean frameOpen; // 0x368
		::System::Boolean pausedOffscreenSimulation; // 0x369
		::System::Byte _padding0[0x6];
		::System::UInt64 allocatedTopologyHash; // 0x370
		::System::Int32 stepCount; // 0x378
		::System::Boolean assembledAtlas; // 0x37C
		::System::Boolean statisticsAfterFlush; // 0x37D
		::System::Boolean statisticsPending; // 0x37E
		::System::Boolean displayFullscreenSupported; // 0x37F
		::System::Int32 allocatedMaxParticles; // 0x380
		::System::Int32 allocatedNoiseSeed; // 0x384

		::System::Void _ctor(::NapFire::NapFireVolume* owner)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireVolume*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION__CTOR_OFFSET))(this, owner);
		}

		::System::Boolean get_LightingRequired()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_LIGHTINGREQUIRED_OFFSET))(this);
		}

		::System::Int32 get_RenderLodDownscale()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_RENDERLODDOWNSCALE_OFFSET))(this);
		}

		::System::Boolean get_IsClone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_ISCLONE_OFFSET))(this);
		}

		::NapFire::NapFireSimulation* get_CloneSource()
		{
			return ((::NapFire::NapFireSimulation*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_CLONESOURCE_OFFSET))(this);
		}

		::System::Int32 get_Frame()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_FRAME_OFFSET))(this);
		}

		::System::Void set_Frame(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_SET_FRAME_OFFSET))(this, value);
		}

		::System::Boolean get_Ready()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_READY_OFFSET))(this);
		}

		::System::String* get_Topology()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_TOPOLOGY_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_Density()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_DENSITY_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_ParticleDensity()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_PARTICLEDENSITY_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_RenderColor()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_RENDERCOLOR_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_Velocity()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_VELOCITY_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_Occupancy()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_OCCUPANCY_OFFSET))(this);
		}

		::UnityEngine::Texture3D* get_RandomNoise()
		{
			return ((::UnityEngine::Texture3D*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_RANDOMNOISE_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_FuelTemperature()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_FUELTEMPERATURE_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_Illumination()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_ILLUMINATION_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_Shadowmap()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_SHADOWMAP_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_Lightmap()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_LIGHTMAP_OFFSET))(this);
		}

		::System::Boolean get_OwnsCloneLighting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_OWNSCLONELIGHTING_OFFSET))(this);
		}

		::NapFire::Solver::GpuSimulationParameters get_Parameters()
		{
			return ((::NapFire::Solver::GpuSimulationParameters(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_PARAMETERS_OFFSET))(this);
		}

		::System::Void set_Parameters(::NapFire::Solver::GpuSimulationParameters value)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Solver::GpuSimulationParameters))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_SET_PARAMETERS_OFFSET))(this, value);
		}

		::UnityEngine::ComputeBuffer* get_ParticleData()
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_PARTICLEDATA_OFFSET))(this);
		}

		::UnityEngine::ComputeBuffer* get_ParticleIndirectArguments()
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_PARTICLEINDIRECTARGUMENTS_OFFSET))(this);
		}

		::UnityEngine::ComputeBuffer* get_ParticleManipulatorBuffer()
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_PARTICLEMANIPULATORBUFFER_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_ParticleColors()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_PARTICLECOLORS_OFFSET))(this);
		}

		::UnityEngine::Texture3D* get_ParticleSprites()
		{
			return ((::UnityEngine::Texture3D*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_PARTICLESPRITES_OFFSET))(this);
		}

		::NapFire::Solver::GpuManipulatorIndices get_ParticleIndices()
		{
			return ((::NapFire::Solver::GpuManipulatorIndices(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_PARTICLEINDICES_OFFSET))(this);
		}

		::UnityEngine::Material* get_DisplayMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_DISPLAYMATERIAL_OFFSET))(this);
		}

		::UnityEngine::Material* get_DisplayFullscreenMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_DISPLAYFULLSCREENMATERIAL_OFFSET))(this);
		}

		::UnityEngine::Vector3 Size()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_SIZE_OFFSET))(this);
		}

		::System::Void Gather()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GATHER_OFFSET))(this);
		}

		::System::Boolean EnsureReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_ENSUREREADY_OFFSET))(this);
		}

		::System::Boolean EnsureReadyForStep()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_ENSUREREADYFORSTEP_OFFSET))(this);
		}

		::System::Boolean EnsureCloneReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_ENSURECLONEREADY_OFFSET))(this);
		}

		::System::Boolean EnsureReadyCore(::System::Boolean advanceHistory)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_ENSUREREADYCORE_OFFSET))(this, advanceHistory);
		}

		static ::Il2CppArray<::UnityEngine::Color32>* GenerateNoise(::System::Int32 size, ::System::Int32 seed)
		{
			return ((::Il2CppArray<::UnityEngine::Color32>*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GENERATENOISE_OFFSET))(size, seed);
		}

		static ::System::UInt32 Next(::System::UInt32& state)
		{
			return ((::System::UInt32(*)(::System::UInt32&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_NEXT_OFFSET))(state);
		}

		static ::UnityEngine::Texture3D* CreateRandomTexture(::System::Int32 seed)
		{
			return ((::UnityEngine::Texture3D*(*)(::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_CREATERANDOMTEXTURE_OFFSET))(seed);
		}

		static ::UnityEngine::Vector3Int GridSizeFor(::UnityEngine::Vector3 volumeSize, ::System::Int32 resolution)
		{
			return ((::UnityEngine::Vector3Int(*)(::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GRIDSIZEFOR_OFFSET))(volumeSize, resolution);
		}

		::NapFire::Solver::GpuSimulationParameters BuildParameters()
		{
			return ((::NapFire::Solver::GpuSimulationParameters(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_BUILDPARAMETERS_OFFSET))(this);
		}

		::System::Void Tick(::System::Single dt)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_TICK_OFFSET))(this, dt);
		}

		::System::Void TickCore(::System::Single dt)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_TICKCORE_OFFSET))(this, dt);
		}

		::System::Void Step()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_STEP_OFFSET))(this);
		}

		::System::Void StepNoFlush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_STEPNOFLUSH_OFFSET))(this);
		}

		::System::Void StepCore()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_STEPCORE_OFFSET))(this);
		}

		::UnityEngine::Rendering::CommandBuffer* FrameCommands()
		{
			return ((::UnityEngine::Rendering::CommandBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_FRAMECOMMANDS_OFFSET))(this);
		}

		::System::Void FlushFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_FLUSHFRAME_OFFSET))(this);
		}

		::System::Void DiscardFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_DISCARDFRAME_OFFSET))(this);
		}

		::System::Void StepCoreRecord()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_STEPCORERECORD_OFFSET))(this);
		}

		::System::Void RecordPointSources(::UnityEngine::Rendering::CommandBuffer* commands, ::NapFire::Solver::SolverStep step)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Solver::SolverStep))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_RECORDPOINTSOURCES_OFFSET))(this, commands, step);
		}

		::System::Void BeginSkinnedSurfaceStep(::System::Single seconds)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_BEGINSKINNEDSURFACESTEP_OFFSET))(this, seconds);
		}

		::System::Void Relight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_RELIGHT_OFFSET))(this);
		}

		::System::Int32 Advance(::System::Int32 count)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_ADVANCE_OFFSET))(this, count);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_RESET_OFFSET))(this);
		}

		::System::Void RequestDetectorStatistics()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_REQUESTDETECTORSTATISTICS_OFFSET))(this);
		}

		::System::Void ApplyDetectorStatistics(::NapFire::NapFireSimulation_DetectorReadback* readback, ::UnityEngine::Rendering::AsyncGPUReadbackRequest request)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireSimulation_DetectorReadback*, ::UnityEngine::Rendering::AsyncGPUReadbackRequest))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_APPLYDETECTORSTATISTICS_OFFSET))(this, readback, request);
		}

		static ::System::Single IntToFloat(::System::Int32 value)
		{
			return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_INTTOFLOAT_OFFSET))(value);
		}

		::System::Void CreateDisplayMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_CREATEDISPLAYMATERIAL_OFFSET))(this);
		}

		::System::Boolean get_DisplayFullscreenSupported()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_GET_DISPLAYFULLSCREENSUPPORTED_OFFSET))(this);
		}

		::System::Void SyncDisplayMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_SYNCDISPLAYMATERIALS_OFFSET))(this);
		}

		::System::Void UpdateLighting(::System::Boolean force)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_UPDATELIGHTING_OFFSET))(this, force);
		}

		::System::Void UpdateLightingCore(::System::Boolean force)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_UPDATELIGHTINGCORE_OFFSET))(this, force);
		}

		::System::Void UpdateCloneLighting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_UPDATECLONELIGHTING_OFFSET))(this);
		}

		static ::System::UInt64 Hash(::System::UInt64 value, ::System::Int64 part)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::System::Int64))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_HASH_OFFSET))(value, part);
		}

		::System::UInt64 BlockedSignatureHash()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_BLOCKEDSIGNATUREHASH_OFFSET))(this);
		}

		::UnityEngine::Texture* ComposeBlockAtlas()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_COMPOSEBLOCKATLAS_OFFSET))(this);
		}

		static ::UnityEngine::Texture3D* BuildBlockAtlas(::System::Collections::Generic::IReadOnlyList_1<::NapFire::NapFireBakedSdfAsset*>* colliders)
		{
			return ((::UnityEngine::Texture3D*(*)(::System::Collections::Generic::IReadOnlyList_1<::NapFire::NapFireBakedSdfAsset*>*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_BUILDBLOCKATLAS_OFFSET))(colliders);
		}

		static ::System::Single HalfToFloat(::Il2CppArray<::System::Byte>* bytes, ::System::Int32 offset)
		{
			return ((::System::Single(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_HALFTOFLOAT_OFFSET))(bytes, offset);
		}

		::System::Void CollectPerformanceResources(::NapFire::Diagnostics::PerformanceResources* output, ::System::String* name)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Diagnostics::PerformanceResources*, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_COLLECTPERFORMANCERESOURCES_OFFSET))(this, output, name);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_DISPOSE_OFFSET))(this);
		}

		static ::System::Void DestroyObject(::UnityEngine::Object* value)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_DESTROYOBJECT_OFFSET))(value);
		}
	};
}
