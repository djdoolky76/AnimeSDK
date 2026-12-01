#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/BySpeedValueMode.h"
#include "unitysdk/GPUParticles/NoiseValueMode.h"
#include "unitysdk/GPUParticles/SpeedMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/GPUParticles/EmitterCustomChannelGpu.h"

namespace GPUParticles { class EmitterGpuResources; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace GPUParticles { class GPUParticleResourceManager; }
namespace GPUParticles { class GpuCustomDataChannelSettings; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Gradient; }

#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_COUNTVALIDTEXTURESHEETSPRITES_OFFSET UNITYSDK_OFFSET(0x20D40AA0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATECOLORBYSPEED_OFFSET UNITYSDK_OFFSET(0x20D40100)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATECOLOROVERLIFE_OFFSET UNITYSDK_OFFSET(0x20D3E730)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATECUSTOMCOLOROVERLIFE_OFFSET UNITYSDK_OFFSET(0x20D40A10)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATENOISECURVE_OFFSET UNITYSDK_OFFSET(0x20D3FC10)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATEROTATIONBYLIFEANGULARVELOCITYRADMAX_OFFSET UNITYSDK_OFFSET(0x20D3EFA0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATEROTATIONBYLIFEANGULARVELOCITYRAD_OFFSET UNITYSDK_OFFSET(0x20D3EE80)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATEROTATIONBYSPEEDANGULARVELOCITYRADMAX_OFFSET UNITYSDK_OFFSET(0x20D3FFE0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATEROTATIONBYSPEEDANGULARVELOCITYRAD_OFFSET UNITYSDK_OFFSET(0x20D3FEC0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEBYSPEEDMULTIPLIERMAXXYZ_OFFSET UNITYSDK_OFFSET(0x20D3FE00)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEBYSPEEDMULTIPLIERMAX_OFFSET UNITYSDK_OFFSET(0x20D3FCE0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEBYSPEEDMULTIPLIERXYZ_OFFSET UNITYSDK_OFFSET(0x20D3FD40)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEBYSPEEDMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x20D3FC80)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEOVERLIFEMULTIPLIERMAXXYZ_OFFSET UNITYSDK_OFFSET(0x20D3E8D0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEOVERLIFEMULTIPLIERMAX_OFFSET UNITYSDK_OFFSET(0x20D3E7C0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEOVERLIFEMULTIPLIERXYZ_OFFSET UNITYSDK_OFFSET(0x20D3E800)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEOVERLIFEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x20D3E780)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFEMAXXYZ_OFFSET UNITYSDK_OFFSET(0x20D3EA70)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFEOFFSETMAXXYZ_OFFSET UNITYSDK_OFFSET(0x20D3ED50)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFEOFFSETXYZ_OFFSET UNITYSDK_OFFSET(0x20D3ECA0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFEORBITALMAXXYZ_OFFSET UNITYSDK_OFFSET(0x20D3EBF0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFEORBITALXYZ_OFFSET UNITYSDK_OFFSET(0x20D3EB40)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFERADIALMAX_OFFSET UNITYSDK_OFFSET(0x20D3EE40)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFERADIAL_OFFSET UNITYSDK_OFFSET(0x20D3EE00)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFEXYZ_OFFSET UNITYSDK_OFFSET(0x20D3E9A0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFE_OFFSET UNITYSDK_OFFSET(0x20D40E40)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_FILLCUSTOMGPUCHANNEL_OFFSET UNITYSDK_OFFSET(0x20D402F0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_GETADAPTIVELUTSTEPS_OFFSET UNITYSDK_OFFSET(0x20D3E6B0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_GETCUSTOMCOLORLUTROWCOUNT_OFFSET UNITYSDK_OFFSET(0x20D402C0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_GETCUSTOMVECTORLUTROWCOUNT_OFFSET UNITYSDK_OFFSET(0x20D40230)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_GETNOISELUTSTEPS_OFFSET UNITYSDK_OFFSET(0x20D3F9C0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_GETTEXTURESHEETLUTSTEPS_OFFSET UNITYSDK_OFFSET(0x20D40D70)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_GET_ORDEREDRESOURCES_OFFSET UNITYSDK_OFFSET(0x20D385E0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_HASPENDINGLUTUPLOAD_OFFSET UNITYSDK_OFFSET(0x20D38980)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_ISBYSPEEDCURVEMODE_OFFSET UNITYSDK_OFFSET(0x20D3FC70)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_ISEMITTERTIMECURVEMODE_OFFSET UNITYSDK_OFFSET(0x20D3F9A0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_ISFORCECURVEMODE_OFFSET UNITYSDK_OFFSET(0x20D3E720)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_MAKEPASSTHROUGHCUSTOMCHANNEL_OFFSET UNITYSDK_OFFSET(0x20D401B0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_NEEDSNOISELUT_OFFSET UNITYSDK_OFFSET(0x20D3FB90)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_REQUIRESLUTUPLOAD_OFFSET UNITYSDK_OFFSET(0x20D3E560)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATEBYSPEEDCURVEDATA_OFFSET UNITYSDK_OFFSET(0x20D3B4E0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATECUSTOMDATALIFELUTDATA_OFFSET UNITYSDK_OFFSET(0x20D3F0C0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATEEMITTERTIMELUTDATA_OFFSET UNITYSDK_OFFSET(0x20D3D230)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATELIFETIMECURVEDATA_OFFSET UNITYSDK_OFFSET(0x20D38CB0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATENOISEREMAPLUTDATA_OFFSET UNITYSDK_OFFSET(0x20D3C840)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATETEXTURESHEETDATA_OFFSET UNITYSDK_OFFSET(0x20D3A640)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATE_OFFSET UNITYSDK_OFFSET(0x20D38610)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER_USESNOISECURVE_OFFSET UNITYSDK_OFFSET(0x20D3F9B0)
#define GPUPARTICLES_GPUPARTICLELUTUPLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x20D38600)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleLutUploader_TypeDefinitionIndex = 18519;

	class GPUParticleLutUploader : public ::System::Object
	{
	public:
		::GPUParticles::GPUParticleResourceManager* resourceManager; // 0x10
		::Il2CppArray<::UnityEngine::Vector4>* emitterTimeScratch; // 0x18
		::Il2CppArray<::UnityEngine::Vector3>* forceOverLifeScratch; // 0x20
		::Il2CppArray<::UnityEngine::Vector4>* customDataLifeLutScratch; // 0x28
		::Il2CppArray<::UnityEngine::Vector3>* rotationBySpeedScratch; // 0x30
		::Il2CppArray<::UnityEngine::Vector3>* sizeOverLifeScratch; // 0x38
		::Il2CppArray<::UnityEngine::Vector3>* sizeBySpeedScratch; // 0x40
		::Il2CppArray<::UnityEngine::Vector4>* noiseRemapLutScratch; // 0x48
		::Il2CppArray<::UnityEngine::Vector3>* rotationByLifeScratch; // 0x50
		::Il2CppArray<::UnityEngine::Vector4>* colorBySpeedScratch; // 0x58
		::Il2CppArray<::System::Single>* textureSheetFrameScratch; // 0x60
		::Il2CppArray<::UnityEngine::Vector3>* speedOverLifeScratch; // 0x68
		::Il2CppArray<::UnityEngine::Color>* textureSheetSpriteScratch; // 0x70
		::Il2CppArray<::UnityEngine::Vector4>* colorOverLifeScratch; // 0x78

		::System::Void _ctor(::GPUParticles::GPUParticleResourceManager* resources)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleResourceManager*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER__CTOR_OFFSET))(this, resources);
		}

		::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>* get_orderedResources()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_GET_ORDEREDRESOURCES_OFFSET))(this);
		}

		::System::Void Update(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* emitters, ::System::Int32 emitterCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATE_OFFSET))(this, emitters, emitterCount);
		}

		static ::System::Int32 GetAdaptiveLutSteps(::System::Single rawSpan)
		{
			return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_GETADAPTIVELUTSTEPS_OFFSET))(rawSpan);
		}

		static ::System::Boolean RequiresLutUpload(::GPUParticles::GPUParticleEmitter* emitter, ::GPUParticles::EmitterGpuResources* resources)
		{
			return ((::System::Boolean(*)(::GPUParticles::GPUParticleEmitter*, ::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_REQUIRESLUTUPLOAD_OFFSET))(emitter, resources);
		}

		::System::Boolean HasPendingLutUpload(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* emitters, ::System::Int32 emitterCount)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_HASPENDINGLUTUPLOAD_OFFSET))(this, emitters, emitterCount);
		}

		::System::Void UpdateLifetimeCurveData(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Int32 emitterCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATELIFETIMECURVEDATA_OFFSET))(this, particleEmitters, emitterCount);
		}

		static ::System::Boolean IsEmitterTimeCurveMode(::GPUParticles::SpeedMode mode)
		{
			return ((::System::Boolean(*)(::GPUParticles::SpeedMode))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_ISEMITTERTIMECURVEMODE_OFFSET))(mode);
		}

		::System::Void UpdateEmitterTimeLutData(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Int32 emitterCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATEEMITTERTIMELUTDATA_OFFSET))(this, particleEmitters, emitterCount);
		}

		static ::System::Boolean UsesNoiseCurve(::GPUParticles::NoiseValueMode mode)
		{
			return ((::System::Boolean(*)(::GPUParticles::NoiseValueMode))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_USESNOISECURVE_OFFSET))(mode);
		}

		static ::System::Int32 GetNoiseLutSteps(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Int32(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_GETNOISELUTSTEPS_OFFSET))(emitter);
		}

		static ::System::Single EvaluateNoiseCurve(::UnityEngine::AnimationCurve* curve, ::System::Single t, ::System::Single fallback)
		{
			return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATENOISECURVE_OFFSET))(curve, t, fallback);
		}

		static ::System::Boolean NeedsNoiseLut(::GPUParticles::GPUParticleEmitter* e)
		{
			return ((::System::Boolean(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_NEEDSNOISELUT_OFFSET))(e);
		}

		::System::Void UpdateNoiseRemapLutData(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Int32 emitterCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATENOISEREMAPLUTDATA_OFFSET))(this, particleEmitters, emitterCount);
		}

		::System::Void UpdateBySpeedCurveData(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Int32 emitterCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATEBYSPEEDCURVEDATA_OFFSET))(this, particleEmitters, emitterCount);
		}

		::System::Void UpdateCustomDataLifeLutData(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Int32 emitterCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATECUSTOMDATALIFELUTDATA_OFFSET))(this, particleEmitters, emitterCount);
		}

		static ::GPUParticles::EmitterCustomChannelGpu MakePassthroughCustomChannel()
		{
			return ((::GPUParticles::EmitterCustomChannelGpu(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_MAKEPASSTHROUGHCUSTOMCHANNEL_OFFSET))();
		}

		static ::System::Int32 GetCustomVectorLutRowCount(::GPUParticles::GpuCustomDataChannelSettings* settings, ::System::Int32 steps)
		{
			return ((::System::Int32(*)(::GPUParticles::GpuCustomDataChannelSettings*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_GETCUSTOMVECTORLUTROWCOUNT_OFFSET))(settings, steps);
		}

		static ::System::Int32 GetCustomColorLutRowCount(::GPUParticles::GpuCustomDataChannelSettings* settings, ::System::Int32 steps)
		{
			return ((::System::Int32(*)(::GPUParticles::GpuCustomDataChannelSettings*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_GETCUSTOMCOLORLUTROWCOUNT_OFFSET))(settings, steps);
		}

		::System::Void FillCustomGpuChannel(::GPUParticles::GpuCustomDataChannelSettings* s, ::System::Int32 lifetimeSteps, ::GPUParticles::EmitterCustomChannelGpu& gpu, ::System::Int32& lutCursor, ::Il2CppArray<::UnityEngine::Vector4>* lut)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GpuCustomDataChannelSettings*, ::System::Int32, ::GPUParticles::EmitterCustomChannelGpu&, ::System::Int32&, ::Il2CppArray<::UnityEngine::Vector4>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_FILLCUSTOMGPUCHANNEL_OFFSET))(this, s, lifetimeSteps, gpu, lutCursor, lut);
		}

		static ::System::Int32 CountValidTextureSheetSprites(::GPUParticles::GPUParticleEmitter* e)
		{
			return ((::System::Int32(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_COUNTVALIDTEXTURESHEETSPRITES_OFFSET))(e);
		}

		static ::System::Int32 GetTextureSheetLutSteps(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Int32(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_GETTEXTURESHEETLUTSTEPS_OFFSET))(emitter);
		}

		::System::Void UpdateTextureSheetData(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Int32 emitterCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_UPDATETEXTURESHEETDATA_OFFSET))(this, particleEmitters, emitterCount);
		}

		static ::UnityEngine::Vector4 EvaluateColorOverLife(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::UnityEngine::Vector4(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATECOLOROVERLIFE_OFFSET))(particleEmitter, time);
		}

		static ::System::Single EvaluateSizeOverLifeMultiplier(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::System::Single(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEOVERLIFEMULTIPLIER_OFFSET))(particleEmitter, time);
		}

		static ::UnityEngine::Vector3 EvaluateSizeOverLifeMultiplierXYZ(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEOVERLIFEMULTIPLIERXYZ_OFFSET))(particleEmitter, time);
		}

		static ::System::Single EvaluateSpeedOverLife(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::System::Single(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFE_OFFSET))(particleEmitter, time);
		}

		static ::UnityEngine::Vector3 EvaluateRotationByLifeAngularVelocityRad(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single normalizedLife)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATEROTATIONBYLIFEANGULARVELOCITYRAD_OFFSET))(particleEmitter, normalizedLife);
		}

		static ::System::Single EvaluateSizeBySpeedMultiplier(::GPUParticles::GPUParticleEmitter* e, ::System::Single u)
		{
			return ((::System::Single(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEBYSPEEDMULTIPLIER_OFFSET))(e, u);
		}

		static ::UnityEngine::Vector3 EvaluateSizeBySpeedMultiplierXYZ(::GPUParticles::GPUParticleEmitter* e, ::System::Single u)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEBYSPEEDMULTIPLIERXYZ_OFFSET))(e, u);
		}

		static ::UnityEngine::Vector3 EvaluateRotationBySpeedAngularVelocityRad(::GPUParticles::GPUParticleEmitter* e, ::System::Single u)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATEROTATIONBYSPEEDANGULARVELOCITYRAD_OFFSET))(e, u);
		}

		static ::UnityEngine::Vector4 EvaluateColorBySpeed(::GPUParticles::GPUParticleEmitter* e, ::System::Single u)
		{
			return ((::UnityEngine::Vector4(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATECOLORBYSPEED_OFFSET))(e, u);
		}

		static ::System::Single EvaluateSizeOverLifeMultiplierMax(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::System::Single(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEOVERLIFEMULTIPLIERMAX_OFFSET))(particleEmitter, time);
		}

		static ::UnityEngine::Vector3 EvaluateSizeOverLifeMultiplierMaxXYZ(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEOVERLIFEMULTIPLIERMAXXYZ_OFFSET))(particleEmitter, time);
		}

		static ::UnityEngine::Vector3 EvaluateSpeedOverLifeXYZ(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFEXYZ_OFFSET))(particleEmitter, time);
		}

		static ::UnityEngine::Vector3 EvaluateSpeedOverLifeMaxXYZ(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFEMAXXYZ_OFFSET))(particleEmitter, time);
		}

		static ::UnityEngine::Vector3 EvaluateSpeedOverLifeOrbitalXYZ(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFEORBITALXYZ_OFFSET))(particleEmitter, time);
		}

		static ::UnityEngine::Vector3 EvaluateSpeedOverLifeOrbitalMaxXYZ(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFEORBITALMAXXYZ_OFFSET))(particleEmitter, time);
		}

		static ::UnityEngine::Vector3 EvaluateSpeedOverLifeOffsetXYZ(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFEOFFSETXYZ_OFFSET))(particleEmitter, time);
		}

		static ::UnityEngine::Vector3 EvaluateSpeedOverLifeOffsetMaxXYZ(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFEOFFSETMAXXYZ_OFFSET))(particleEmitter, time);
		}

		static ::System::Single EvaluateSpeedOverLifeRadial(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::System::Single(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFERADIAL_OFFSET))(particleEmitter, time);
		}

		static ::System::Single EvaluateSpeedOverLifeRadialMax(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single time)
		{
			return ((::System::Single(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESPEEDOVERLIFERADIALMAX_OFFSET))(particleEmitter, time);
		}

		static ::UnityEngine::Vector3 EvaluateRotationByLifeAngularVelocityRadMax(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single normalizedLife)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATEROTATIONBYLIFEANGULARVELOCITYRADMAX_OFFSET))(particleEmitter, normalizedLife);
		}

		static ::System::Single EvaluateSizeBySpeedMultiplierMax(::GPUParticles::GPUParticleEmitter* e, ::System::Single u)
		{
			return ((::System::Single(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEBYSPEEDMULTIPLIERMAX_OFFSET))(e, u);
		}

		static ::UnityEngine::Vector3 EvaluateSizeBySpeedMultiplierMaxXYZ(::GPUParticles::GPUParticleEmitter* e, ::System::Single u)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATESIZEBYSPEEDMULTIPLIERMAXXYZ_OFFSET))(e, u);
		}

		static ::UnityEngine::Vector3 EvaluateRotationBySpeedAngularVelocityRadMax(::GPUParticles::GPUParticleEmitter* e, ::System::Single u)
		{
			return ((::UnityEngine::Vector3(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATEROTATIONBYSPEEDANGULARVELOCITYRADMAX_OFFSET))(e, u);
		}

		static ::System::Boolean IsForceCurveMode(::GPUParticles::SpeedMode mode)
		{
			return ((::System::Boolean(*)(::GPUParticles::SpeedMode))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_ISFORCECURVEMODE_OFFSET))(mode);
		}

		static ::System::Boolean IsBySpeedCurveMode(::GPUParticles::BySpeedValueMode mode)
		{
			return ((::System::Boolean(*)(::GPUParticles::BySpeedValueMode))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_ISBYSPEEDCURVEMODE_OFFSET))(mode);
		}

		static ::UnityEngine::Vector4 EvaluateCustomColorOverLife(::UnityEngine::Gradient* gradient, ::UnityEngine::Color fallback, ::System::Single normalizedTime)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Gradient*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLELUTUPLOADER_EVALUATECUSTOMCOLOROVERLIFE_OFFSET))(gradient, fallback, normalizedTime);
		}
	};
}
