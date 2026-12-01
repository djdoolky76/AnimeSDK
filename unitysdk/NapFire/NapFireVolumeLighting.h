#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireVolumeLighting_LightingInputs.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/NapFire/Solver/GpuSimulationParameters.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapFire { class NapFireVolume; }
namespace NapFire::Diagnostics { class NapFireGpuSampler; }
namespace NapFire::Diagnostics { class PerformanceResources; }
namespace NapFire::Solver { class SolverResources; }
namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_NAPFIREVOLUMELIGHTING_CEIL_OFFSET UNITYSDK_OFFSET(0x1D774460)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_COLLECTPERFORMANCERESOURCES_OFFSET UNITYSDK_OFFSET(0x1D7646F0)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_CREATEVOLUME_OFFSET UNITYSDK_OFFSET(0x1D772490)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_DISPATCH_OFFSET UNITYSDK_OFFSET(0x1D774290)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D762950)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_ENSUREOWNEDILLUMINATION_OFFSET UNITYSDK_OFFSET(0x1D772290)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_ENSURESHADER_OFFSET UNITYSDK_OFFSET(0x1D7726B0)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_ENSURETARGETS_OFFSET UNITYSDK_OFFSET(0x1D7737D0)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_GATHERLIGHTS_OFFSET UNITYSDK_OFFSET(0x1D773210)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_GET_LASTLIGHTMAPDISPATCH_OFFSET UNITYSDK_OFFSET(0x1D76F0E0)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_GET_LASTSHADOWDISPATCH_OFFSET UNITYSDK_OFFSET(0x1D76F0C0)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_GET_LIGHTMAP_OFFSET UNITYSDK_OFFSET(0x1D76F110)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_GET_OWNEDILLUMINATION_OFFSET UNITYSDK_OFFSET(0x1D772280)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_GET_SHADOWMAP_OFFSET UNITYSDK_OFFSET(0x1D76F100)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_GET_TARGETVERSION_OFFSET UNITYSDK_OFFSET(0x1D774530)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_LIGHTCOLOROF_OFFSET UNITYSDK_OFFSET(0x1D7744B0)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_READMAINLIGHT_OFFSET UNITYSDK_OFFSET(0x1D7729F0)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_RELEASEOWNEDILLUMINATION_OFFSET UNITYSDK_OFFSET(0x1D76F5B0)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_RELEASETARGETS_OFFSET UNITYSDK_OFFSET(0x1D76F120)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_RENDERCORE_OFFSET UNITYSDK_OFFSET(0x1D76F810)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_RENDERINDEPENDENT_OFFSET UNITYSDK_OFFSET(0x1D762AC0)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_RENDER_OFFSET UNITYSDK_OFFSET(0x1D7624B0)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_SAMPLER_OFFSET UNITYSDK_OFFSET(0x1D774550)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_SET_LASTLIGHTMAPDISPATCH_OFFSET UNITYSDK_OFFSET(0x1D76F0F0)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_SET_LASTSHADOWDISPATCH_OFFSET UNITYSDK_OFFSET(0x1D76F0D0)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_SET_TARGETVERSION_OFFSET UNITYSDK_OFFSET(0x1D774540)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_SUPPORTSLOADSTORE_OFFSET UNITYSDK_OFFSET(0x1D774660)
#define NAPFIRE_NAPFIREVOLUMELIGHTING_SUSPEND_OFFSET UNITYSDK_OFFSET(0x1D762110)
#define NAPFIRE_NAPFIREVOLUMELIGHTING__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D774670)
#define NAPFIRE_NAPFIREVOLUMELIGHTING__CTOR_OFFSET UNITYSDK_OFFSET(0x1D762430)

namespace NapFire
{
	inline static constexpr unsigned int NapFireVolumeLighting_TypeDefinitionIndex = 18143;

	class NapFireVolumeLighting : public ::System::Object
	{
	public:
		static ::NapFire::Diagnostics::NapFireGpuSampler** StaticGet_ShadowSampler()
		{
			return (::NapFire::Diagnostics::NapFireGpuSampler**)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x7BF0);
		}
		static ::NapFire::Diagnostics::NapFireGpuSampler** StaticGet_IlluminationSampler()
		{
			return (::NapFire::Diagnostics::NapFireGpuSampler**)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x7BF8);
		}
		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_LightPositions()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x7C00);
		}
		static ::NapFire::Diagnostics::NapFireGpuSampler** StaticGet_LightmapSampler()
		{
			return (::NapFire::Diagnostics::NapFireGpuSampler**)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x7C08);
		}
		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_LightColors()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x7C10);
		}
		static ::System::Int32* StaticGet_ScatteringContributionId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F40);
		}
		static ::System::Int32* StaticGet_SmokeDensityId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F44);
		}
		static ::System::Int32* StaticGet_FuelDensityId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F48);
		}
		static ::System::Int32* StaticGet_FireBrightnessId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F4C);
		}
		static ::System::Int32* StaticGet_ContainerScaleId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F50);
		}
		static ::System::Int32* StaticGet_GridSizeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F54);
		}
		static ::System::Int32* StaticGet_LightColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F58);
		}
		static ::System::Int32* StaticGet_EnablePointLightShadowsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F5C);
		}
		static ::System::Int32* StaticGet_ColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F60);
		}
		static ::System::Int32* StaticGet_EnableLightingId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F64);
		}
		static ::System::Int32* StaticGet_LightGridSizeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F68);
		}
		static ::System::Int32* StaticGet_GenerateMainShadowsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F6C);
		}
		static ::System::Int32* StaticGet_LightCountId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F70);
		}
		static ::System::Int32* StaticGet_LightmapOutId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F74);
		}
		static ::System::Int32* StaticGet_FireColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F78);
		}
		static ::System::Int32* StaticGet_TempThresholdId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F7C);
		}
		static ::System::Int32* StaticGet_EnableMainLightLightingId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F80);
		}
		static ::System::Int32* StaticGet_DensityDownscaleId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F84);
		}
		static ::System::Int32* StaticGet_EnablePointLightLightingId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F88);
		}
		static ::System::Int32* StaticGet_ScatteringAttenuationId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F8C);
		}
		static ::System::Int32* StaticGet_ShadowmapOutId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F90);
		}
		static ::System::Int32* StaticGet_ShadowGridSizeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F94);
		}
		static ::System::Int32* StaticGet_ShadowIntensityId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F98);
		}
		static ::System::Int32* StaticGet_ContainerPositionId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3F9C);
		}
		static ::System::Int32* StaticGet_LightPositionArrayId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FA0);
		}
		static ::System::Int32* StaticGet_DensityId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FA4);
		}
		static ::System::Int32* StaticGet_EnableMainLightShadowsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FA8);
		}
		static ::System::Int32* StaticGet_LightDirWorldId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FAC);
		}
		static ::System::Int32* StaticGet_ShadowmapId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FB0);
		}
		static ::System::Int32* StaticGet_EnableMultipleScatteringId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FB4);
		}
		static ::System::Int32* StaticGet_IlluminationSoftnessId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FB8);
		}
		static ::System::Int32* StaticGet_EnableFireEmissionId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FBC);
		}
		static ::System::Int32* StaticGet_ShadowStepSizeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FC0);
		}
		static ::System::Int32* StaticGet_LightmapId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FC4);
		}
		static ::System::Int32* StaticGet_BlackBodyBrightnessId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FC8);
		}
		static ::System::Int32* StaticGet_SimulationModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FCC);
		}
		static ::System::Int32* StaticGet_UnlitColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FD0);
		}
		static ::System::Int32* StaticGet_ScatteringColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FD4);
		}
		static ::System::Int32* StaticGet_TracePointShadowsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FD8);
		}
		static ::System::Int32* StaticGet_ReactionSpeedId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FDC);
		}
		static ::System::Int32* StaticGet_LightColorArrayId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FE0);
		}
		static ::System::Int32* StaticGet_ShadowMaxStepsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FE4);
		}
		static ::System::Int32* StaticGet_ShadowColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FE8);
		}
		static ::System::Int32* StaticGet_TemperatureDensityDependenceId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FEC);
		}
		static ::System::Int32* StaticGet_MainLightModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FF0);
		}
		static ::System::Int32* StaticGet_BlueNoiseId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FF4);
		}
		static ::System::Int32* StaticGet_IlluminationOutId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeLighting_TypeDefinitionIndex)->GetStaticField(0x3FF8);
		}
		::UnityEngine::Texture2D* blueNoise; // 0x10
		::Il2CppArray<::UnityEngine::Vector4>* previousLightColors; // 0x18
		::Il2CppArray<::UnityEngine::Vector4>* previousLightPositions; // 0x20
		::UnityEngine::Rendering::CommandBuffer* commands; // 0x28
		::UnityEngine::RenderTexture* ownedIllumination; // 0x30
		::NapFire::NapFireVolumeLighting_LightingInputs previousInputs; // 0x38
		::UnityEngine::RenderTexture* shadowmap; // 0x130
		::UnityEngine::ComputeShader* compute; // 0x138
		::NapFire::NapFireVolume* owner; // 0x140
		::UnityEngine::RenderTexture* lightmap; // 0x148
		::UnityEngine::Vector3Int shadowGrid; // 0x150
		::UnityEngine::Vector3Int lightGroups; // 0x15C
		::System::Boolean hasLightingInputs; // 0x168
		::System::Boolean _LastLightmapDispatch_k__BackingField; // 0x169
		::System::Boolean warnedMissingMainLight; // 0x16A
		::System::Boolean shadowmapIsNeutral; // 0x16B
		::UnityEngine::Vector3Int lightGrid; // 0x16C
		::System::Int32 lightmapKernel; // 0x178
		::System::Int32 illuminationKernel; // 0x17C
		::System::Int32 shadowKernel; // 0x180
		::System::Boolean lightmapHasNoLights; // 0x184
		::System::Boolean _LastShadowDispatch_k__BackingField; // 0x185
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector3Int shadowGroups; // 0x188
		::System::Int32 _TargetVersion_k__BackingField; // 0x194

		::System::Void _ctor(::NapFire::NapFireVolume* owner)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireVolume*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING__CTOR_OFFSET))(this, owner);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING__CCTOR_OFFSET))();
		}

		::System::Boolean get_LastShadowDispatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_GET_LASTSHADOWDISPATCH_OFFSET))(this);
		}

		::System::Void set_LastShadowDispatch(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_SET_LASTSHADOWDISPATCH_OFFSET))(this, value);
		}

		::System::Boolean get_LastLightmapDispatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_GET_LASTLIGHTMAPDISPATCH_OFFSET))(this);
		}

		::System::Void set_LastLightmapDispatch(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_SET_LASTLIGHTMAPDISPATCH_OFFSET))(this, value);
		}

		::UnityEngine::RenderTexture* get_Shadowmap()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_GET_SHADOWMAP_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_Lightmap()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_GET_LIGHTMAP_OFFSET))(this);
		}

		::System::Void Suspend()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_SUSPEND_OFFSET))(this);
		}

		::System::Boolean Render(::NapFire::Solver::SolverResources* resources, ::NapFire::Solver::GpuSimulationParameters parameters, ::System::Int32 contentVersion, ::System::Boolean force, ::UnityEngine::Rendering::CommandBuffer* target)
		{
			return ((::System::Boolean(*)(::PVOID, ::NapFire::Solver::SolverResources*, ::NapFire::Solver::GpuSimulationParameters, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_RENDER_OFFSET))(this, resources, parameters, contentVersion, force, target);
		}

		::UnityEngine::RenderTexture* get_OwnedIllumination()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_GET_OWNEDILLUMINATION_OFFSET))(this);
		}

		::System::Boolean RenderIndependent(::UnityEngine::RenderTexture* density, ::UnityEngine::RenderTexture* densityLod, ::UnityEngine::RenderTexture* color, ::NapFire::Solver::GpuSimulationParameters parameters, ::System::Int32 contentVersion, ::System::Boolean force, ::UnityEngine::Rendering::CommandBuffer* target)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::NapFire::Solver::GpuSimulationParameters, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_RENDERINDEPENDENT_OFFSET))(this, density, densityLod, color, parameters, contentVersion, force, target);
		}

		::System::Void EnsureOwnedIllumination(::UnityEngine::Vector3Int grid)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_ENSUREOWNEDILLUMINATION_OFFSET))(this, grid);
		}

		::System::Void ReleaseOwnedIllumination()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_RELEASEOWNEDILLUMINATION_OFFSET))(this);
		}

		::System::Boolean RenderCore(::NapFire::Solver::SolverResources* resources, ::UnityEngine::RenderTexture* renderDensity, ::UnityEngine::RenderTexture* renderDensityLod, ::UnityEngine::RenderTexture* renderColor, ::UnityEngine::RenderTexture* renderIllumination, ::NapFire::Solver::GpuSimulationParameters parameters, ::System::Int32 contentVersion, ::System::Boolean force, ::UnityEngine::Rendering::CommandBuffer* target)
		{
			return ((::System::Boolean(*)(::PVOID, ::NapFire::Solver::SolverResources*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::NapFire::Solver::GpuSimulationParameters, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_RENDERCORE_OFFSET))(this, resources, renderDensity, renderDensityLod, renderColor, renderIllumination, parameters, contentVersion, force, target);
		}

		::System::Void ReadMainLight(::System::Int32& mode, ::UnityEngine::Vector3& color, ::UnityEngine::Vector3& direction)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_READMAINLIGHT_OFFSET))(this, mode, color, direction);
		}

		::System::Int32 GatherLights(::System::Single brightness)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_GATHERLIGHTS_OFFSET))(this, brightness);
		}

		static ::UnityEngine::Vector3 LightColorOf(::UnityEngine::Light* light)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Light*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_LIGHTCOLOROF_OFFSET))(light);
		}

		::System::Void EnsureShader()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_ENSURESHADER_OFFSET))(this);
		}

		::System::Void EnsureTargets(::UnityEngine::Vector3Int grid, ::System::Boolean shadowRequired, ::System::Boolean pointRequired)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_ENSURETARGETS_OFFSET))(this, grid, shadowRequired, pointRequired);
		}

		::System::Int32 get_TargetVersion()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_GET_TARGETVERSION_OFFSET))(this);
		}

		::System::Void set_TargetVersion(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_SET_TARGETVERSION_OFFSET))(this, value);
		}

		::System::Void Dispatch(::UnityEngine::Rendering::CommandBuffer* rec, ::System::Int32 kernel, ::UnityEngine::Vector3Int groups)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_DISPATCH_OFFSET))(this, rec, kernel, groups);
		}

		static ::NapFire::Diagnostics::NapFireGpuSampler* Sampler(::System::String* name)
		{
			return ((::NapFire::Diagnostics::NapFireGpuSampler*(*)(::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_SAMPLER_OFFSET))(name);
		}

		static ::UnityEngine::Vector3Int Ceil(::UnityEngine::Vector3Int value, ::System::Int32 x, ::System::Int32 y, ::System::Int32 z)
		{
			return ((::UnityEngine::Vector3Int(*)(::UnityEngine::Vector3Int, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_CEIL_OFFSET))(value, x, y, z);
		}

		static ::UnityEngine::RenderTexture* CreateVolume(::System::String* name, ::UnityEngine::Vector3Int size, ::UnityEngine::Experimental::Rendering::GraphicsFormat preferred, ::UnityEngine::Experimental::Rendering::GraphicsFormat fallback)
		{
			return ((::UnityEngine::RenderTexture*(*)(::System::String*, ::UnityEngine::Vector3Int, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_CREATEVOLUME_OFFSET))(name, size, preferred, fallback);
		}

		static ::System::Boolean SupportsLoadStore(::UnityEngine::Experimental::Rendering::GraphicsFormat format)
		{
			return ((::System::Boolean(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_SUPPORTSLOADSTORE_OFFSET))(format);
		}

		::System::Void ReleaseTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_RELEASETARGETS_OFFSET))(this);
		}

		::System::Void CollectPerformanceResources(::NapFire::Diagnostics::PerformanceResources* output, ::System::String* owner)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Diagnostics::PerformanceResources*, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_COLLECTPERFORMANCERESOURCES_OFFSET))(this, output, owner);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMELIGHTING_DISPOSE_OFFSET))(this);
		}
	};
}
