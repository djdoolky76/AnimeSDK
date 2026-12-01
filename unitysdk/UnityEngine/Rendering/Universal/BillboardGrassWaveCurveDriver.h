#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Rendering/Universal/BillboardGrassWaveCurveDriver_CurveSnapshot.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rendering/Universal/BillboardGrassWaveCurveDriver_MaterialState.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Rendering::Universal { class BillboardGrassWaveCurveDriver_RendererBinding; }

#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_APPLYRENDEREROVERRIDES_OFFSET UNITYSDK_OFFSET(0x12C941C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_BAKECYCLEPROFILES_OFFSET UNITYSDK_OFFSET(0x12C92140)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_BEGINRUNTIMERENDER_OFFSET UNITYSDK_OFFSET(0x12C94C50)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_CONTAINSMATERIAL_OFFSET UNITYSDK_OFFSET(0x12C91A50)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_CREATEWAVEDRAWDATA_OFFSET UNITYSDK_OFFSET(0x12C93D60)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_EVALUATETILINGSCALE_OFFSET UNITYSDK_OFFSET(0x12C93EE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_EVALUATETRAVELPROGRESS_OFFSET UNITYSDK_OFFSET(0x12C929B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_EXPMINUSONE_OFFSET UNITYSDK_OFFSET(0x12C92090)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETMAINTENANCETIME_OFFSET UNITYSDK_OFFSET(0x12C92D30)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETMATERIALSHAPE_OFFSET UNITYSDK_OFFSET(0x12C94CA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETNAPDELTATIME_OFFSET UNITYSDK_OFFSET(0x12C95AB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETPREVIEWPROGRESS_OFFSET UNITYSDK_OFFSET(0x12C91490)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETSEGMENTTRAVELTIME_OFFSET UNITYSDK_OFFSET(0x12C927E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETSPEEDPROFILEWARNING_OFFSET UNITYSDK_OFFSET(0x12C8F870)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETTARGETWARNING_OFFSET UNITYSDK_OFFSET(0x12C8F6A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GET_HASSPEEDPROFILEWARNING_OFFSET UNITYSDK_OFFSET(0x12C8F850)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GET_HASTARGETWARNING_OFFSET UNITYSDK_OFFSET(0x12C8F680)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_ISRENDERERSLOTVALID_OFFSET UNITYSDK_OFFSET(0x12C94000)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_ISWAVETEXTUREMODEACTIVE_OFFSET UNITYSDK_OFFSET(0x12C95CC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_LOGONEPLUS_OFFSET UNITYSDK_OFFSET(0x12C91FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x12C910D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x12C8FA20)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x12C91510)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_PREPAREMATERIALCYCLE_OFFSET UNITYSDK_OFFSET(0x12C94DD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_PRUNEDRAWPLAYBACK_OFFSET UNITYSDK_OFFSET(0x12C92D70)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_REFRESHTARGETS_OFFSET UNITYSDK_OFFSET(0x12C916E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_REPORTCONFIGURATIONWARNINGS_OFFSET UNITYSDK_OFFSET(0x12C8F8C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_REPORTRENDERERFAILURE_OFFSET UNITYSDK_OFFSET(0x12C94820)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_RESETINTEGRATIONSTATE_OFFSET UNITYSDK_OFFSET(0x12C90FB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_RESETPLAYBACK_OFFSET UNITYSDK_OFFSET(0x12C91780)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_RESOLVEMATERIALS_OFFSET UNITYSDK_OFFSET(0x12C8FAB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_RESTOREFORSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x12C911C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_RESTORERENDEREROVERRIDES_OFFSET UNITYSDK_OFFSET(0x12C91340)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_SAFESPEED_OFFSET UNITYSDK_OFFSET(0x12C91680)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_SAMPLECURVE_OFFSET UNITYSDK_OFFSET(0x12C91F40)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_SETTARGETWARNING_OFFSET UNITYSDK_OFFSET(0x12C8F6F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_STARTCYCLE_OFFSET UNITYSDK_OFFSET(0x12C94FA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_SUPPORTSWAVEDRAWDATA_OFFSET UNITYSDK_OFFSET(0x12C91B70)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_SYNCMANUALPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x12C93C60)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_TICK_1_OFFSET UNITYSDK_OFFSET(0x12C95230)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_TICK_OFFSET UNITYSDK_OFFSET(0x12C95C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_TRYADDMATERIAL_OFFSET UNITYSDK_OFFSET(0x12C917D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_TRYGETDRAWDATA_OFFSET UNITYSDK_OFFSET(0x12C932E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_TRYRESTORERENDEREROVERRIDE_OFFSET UNITYSDK_OFFSET(0x12C949E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER__CCTOR_OFFSET UNITYSDK_OFFSET(0x12C960F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER__CTOR_OFFSET UNITYSDK_OFFSET(0x12C95DC0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BillboardGrassWaveCurveDriver_TypeDefinitionIndex = 28055;

	class BillboardGrassWaveCurveDriver : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_NoiseStrengthId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveDriver_TypeDefinitionIndex)->GetStaticField(0x54E0);
		}
		static ::System::Int32* StaticGet_TexTilingId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveDriver_TypeDefinitionIndex)->GetStaticField(0x54E4);
		}
		static ::System::Int32* StaticGet_BaseSpeedId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveDriver_TypeDefinitionIndex)->GetStaticField(0x54E8);
		}
		static ::System::Int32* StaticGet_RepeatId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveDriver_TypeDefinitionIndex)->GetStaticField(0x54EC);
		}
		static ::System::Int32* StaticGet_CycleRangeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveDriver_TypeDefinitionIndex)->GetStaticField(0x54F0);
		}
		static ::System::Int32* StaticGet_BoundsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveDriver_TypeDefinitionIndex)->GetStaticField(0x54F4);
		}
		static ::System::Int32* StaticGet_ProgressId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveDriver_TypeDefinitionIndex)->GetStaticField(0x54F8);
		}
		static ::System::Int32* StaticGet_WaveModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveDriver_TypeDefinitionIndex)->GetStaticField(0x54FC);
		}
		static ::System::Int32* StaticGet_AngleId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveDriver_TypeDefinitionIndex)->GetStaticField(0x5500);
		}
		static ::System::Int32* StaticGet_TexOffsetId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveDriver_TypeDefinitionIndex)->GetStaticField(0x5504);
		}
		static ::System::Int32* StaticGet_DrawDataId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveDriver_TypeDefinitionIndex)->GetStaticField(0x5508);
		}
		// static const ::System::String* TargetShaderName; // 0x0
		// static const ::System::String* WaveKeyword; // 0x0
		// static const ::System::Single MinTiling; // 0x0
		// static const ::System::Single MaxTiling; // 0x0
		// static const ::System::Int32 GateRefreshFrames = 0x1E; // 0x0
		// static const ::System::Single ConfigurationCheckInterval; // 0x0
		// static const ::System::Single PlaybackMaintenanceInterval; // 0x0
		// static const ::System::Single PlaybackRetentionSeconds; // 0x0
		// static const ::System::Int32 MaxDrawPlaybackCount = 0x4000; // 0x0
		// static const ::System::Int32 ProfileSegments = 0x400; // 0x0
		::System::Single baseSpeed; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* speedCurve; // 0x20
		::UnityEngine::AnimationCurve* tilingCurve; // 0x28
		::System::Boolean manualPreview; // 0x30
		::System::Byte _padding1[0x3];
		::System::Single previewProgress; // 0x34
		::Il2CppArray<::UnityEngine::Material*>* targetMaterials; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* m_States; // 0x40
		::Il2CppArray<::System::Single>* m_SpeedProfile; // 0x48
		::Il2CppArray<::System::Double>* m_ArrivalTimes; // 0x50
		::Il2CppArray<::System::Single>* m_TilingProfile; // 0x58
		::System::Single m_MinTilingScale; // 0x60
		::System::Byte _padding2[0x4];
		::System::Double m_TravelBudget; // 0x68
		::System::Boolean m_ManualPreviewActive; // 0x70
		::System::Byte _padding3[0x7];
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_3<::System::Int32, ::System::Int32, ::UnityEngine::Material*>, ::System::Object*>* m_DrawPlayback; // 0x78
		::System::Collections::Generic::List_1<::System::Object*>* m_Renderers; // 0x80
		::System::Collections::Generic::List_1<::System::ValueTuple_3<::System::Int32, ::System::Int32, ::UnityEngine::Material*>>* m_StaleDrawKeys; // 0x88
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* m_SharedMaterialScratch; // 0x90
		::System::Double m_NextConfigurationCheck; // 0x98
		::System::Double m_NextPlaybackMaintenance; // 0xA0
		::System::Boolean m_PlaybackLimitWarningLogged; // 0xA8
		::System::Byte _padding4[0x3];
		::System::Int32 m_GateCountdown; // 0xAC
		::System::Boolean m_ProfilesReady; // 0xB0
		::System::Byte _padding5[0x7];
		::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver_CurveSnapshot m_BakedSpeed; // 0xB8
		::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver_CurveSnapshot m_BakedTiling; // 0xC8
		::System::String* m_SpeedProfileWarning; // 0xD8
		::System::String* m_LastLoggedProfileWarning; // 0xE0
		::System::String* m_TargetWarning; // 0xE8
		::System::String* m_LastLoggedTargetWarning; // 0xF0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER__CCTOR_OFFSET))();
		}

		::System::Boolean get_HasTargetWarning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GET_HASTARGETWARNING_OFFSET))(this);
		}

		::System::String* GetTargetWarning()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETTARGETWARNING_OFFSET))(this);
		}

		::System::Void SetTargetWarning(::System::String* warning)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_SETTARGETWARNING_OFFSET))(this, warning);
		}

		::System::Boolean get_HasSpeedProfileWarning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GET_HASSPEEDPROFILEWARNING_OFFSET))(this);
		}

		::System::String* GetSpeedProfileWarning()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETSPEEDPROFILEWARNING_OFFSET))(this);
		}

		::System::Void ReportConfigurationWarnings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_REPORTCONFIGURATIONWARNINGS_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_ONDISABLE_OFFSET))(this);
		}

		::System::Void RestoreForShutdown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_RESTOREFORSHUTDOWN_OFFSET))(this);
		}

		static ::System::Single GetPreviewProgress(::System::Single value)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETPREVIEWPROGRESS_OFFSET))(value);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void RefreshTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_REFRESHTARGETS_OFFSET))(this);
		}

		::System::Void ResetPlayback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_RESETPLAYBACK_OFFSET))(this);
		}

		::System::Void ResolveMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_RESOLVEMATERIALS_OFFSET))(this);
		}

		::System::Void TryAddMaterial(::UnityEngine::Material* material)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_TRYADDMATERIAL_OFFSET))(this, material);
		}

		static ::System::Boolean SupportsWaveDrawData(::UnityEngine::Material* material)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_SUPPORTSWAVEDRAWDATA_OFFSET))(material);
		}

		::System::Boolean ContainsMaterial(::UnityEngine::Material* material)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_CONTAINSMATERIAL_OFFSET))(this, material);
		}

		static ::System::Single SafeSpeed(::System::Single value)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_SAFESPEED_OFFSET))(value);
		}

		static ::System::Single SampleCurve(::UnityEngine::AnimationCurve* curve, ::System::Single time)
		{
			return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_SAMPLECURVE_OFFSET))(curve, time);
		}

		static ::System::Double LogOnePlus(::System::Double x)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_LOGONEPLUS_OFFSET))(x);
		}

		static ::System::Double ExpMinusOne(::System::Double x)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_EXPMINUSONE_OFFSET))(x);
		}

		::System::Void BakeCycleProfiles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_BAKECYCLEPROFILES_OFFSET))(this);
		}

		static ::System::Double GetSegmentTravelTime(::System::Double a, ::System::Double b)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETSEGMENTTRAVELTIME_OFFSET))(a, b);
		}

		::System::Single EvaluateTravelProgress(::System::Double elapsedSeconds)
		{
			return ((::System::Single(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_EVALUATETRAVELPROGRESS_OFFSET))(this, elapsedSeconds);
		}

		static ::System::Double GetMaintenanceTime()
		{
			return ((::System::Double(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETMAINTENANCETIME_OFFSET))();
		}

		::System::Void PruneDrawPlayback(::System::Double now)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_PRUNEDRAWPLAYBACK_OFFSET))(this, now);
		}

		::System::Boolean TryGetDrawData(::UnityEngine::Material* material, ::UnityEngine::Object* source, ::System::Int32 slot, ::UnityEngine::Vector4 currentBounds, ::UnityEngine::Vector4& sweepBounds, ::UnityEngine::Vector4& data)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Object*, ::System::Int32, ::UnityEngine::Vector4, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_TRYGETDRAWDATA_OFFSET))(this, material, source, slot, currentBounds, sweepBounds, data);
		}

		::UnityEngine::Vector4 CreateWaveDrawData(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver_MaterialState state, ::System::Single progress, ::System::Single length, ::System::Double repeatedDistance)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver_MaterialState, ::System::Single, ::System::Single, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_CREATEWAVEDRAWDATA_OFFSET))(this, state, progress, length, repeatedDistance);
		}

		::System::Void SyncManualPreviewMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_SYNCMANUALPREVIEWMODE_OFFSET))(this);
		}

		::System::Boolean IsRendererSlotValid(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver_RendererBinding* binding, ::System::Double now)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver_RendererBinding*, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_ISRENDERERSLOTVALID_OFFSET))(this, binding, now);
		}

		::System::Void ApplyRendererOverrides()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_APPLYRENDEREROVERRIDES_OFFSET))(this);
		}

		::System::Void ReportRendererFailure(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver_RendererBinding* binding, ::System::Exception* exception)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver_RendererBinding*, ::System::Exception*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_REPORTRENDERERFAILURE_OFFSET))(this, binding, exception);
		}

		::System::Void TryRestoreRendererOverride(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver_RendererBinding* binding)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver_RendererBinding*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_TRYRESTORERENDEREROVERRIDE_OFFSET))(this, binding);
		}

		::System::Void RestoreRendererOverrides()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_RESTORERENDEREROVERRIDES_OFFSET))(this);
		}

		::System::Void BeginRuntimeRender()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_BEGINRUNTIMERENDER_OFFSET))(this);
		}

		::System::Single EvaluateTilingScale(::System::Single travelProgress)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_EVALUATETILINGSCALE_OFFSET))(this, travelProgress);
		}

		static ::UnityEngine::Vector4 GetMaterialShape(::UnityEngine::Material* material, ::System::Single tiling)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Material*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETMATERIALSHAPE_OFFSET))(material, tiling);
		}

		::System::Void PrepareMaterialCycle(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver_MaterialState& state)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver_MaterialState&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_PREPAREMATERIALCYCLE_OFFSET))(this, state);
		}

		::System::Void StartCycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_STARTCYCLE_OFFSET))(this);
		}

		::System::Void ResetIntegrationState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_RESETINTEGRATIONSTATE_OFFSET))(this);
		}

		static ::System::Single GetNapDeltaTime()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_GETNAPDELTATIME_OFFSET))();
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_TICK_OFFSET))(this);
		}

		::System::Void Tick_1(::System::Single napDelta)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_TICK_1_OFFSET))(this, napDelta);
		}

		static ::System::Boolean IsWaveTextureModeActive(::UnityEngine::Material* material)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_ISWAVETEXTUREMODEACTIVE_OFFSET))(material);
		}
	};
}
