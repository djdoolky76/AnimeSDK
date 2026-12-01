#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ObjectsAnimationByCameraAudioSyncScope.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ObjectsAnimationByCameraAudioConfig;
class ObjectsAnimationByCameraWithKey_CollectionWrapper;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine::Rendering::Universal { class WeatherConfigScriptableObject; }

#define OBJECTSANIMATIONBYCAMERAWITHKEY_APPLYFADEOUT_OFFSET UNITYSDK_OFFSET(0x17A4C2F0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_APPLYTRANSFORMBYFACTORINTERNAL_OFFSET UNITYSDK_OFFSET(0x17A4BEE0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_APPLYTRANSFORMBYFACTOR_OFFSET UNITYSDK_OFFSET(0x17A4BA70)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_BEGINLIGHTRELEASE_OFFSET UNITYSDK_OFFSET(0x17A4D970)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_CLEARAUDIOCONFIGDATA_OFFSET UNITYSDK_OFFSET(0x17A47A30)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_CLEARLIGHTOBJECTS_OFFSET UNITYSDK_OFFSET(0x17A495C0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_CLEAROBJECTS_OFFSET UNITYSDK_OFFSET(0x17A496E0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_COLLECTLIGHTOBJECTS_OFFSET UNITYSDK_OFFSET(0x17A48700)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_COLLECTOBJECTS_OFFSET UNITYSDK_OFFSET(0x17A47DA0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_COPYLEGACYAUDIODATATOASSET_OFFSET UNITYSDK_OFFSET(0x17A479E0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_DESTROYLIGHTSO_OFFSET UNITYSDK_OFFSET(0x17A4A730)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_ENSURELIGHTSO_OFFSET UNITYSDK_OFFSET(0x17A4CF00)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_ENSURERUNTIMEAUDIOMATCHESCOLLECTEDCOUNT_OFFSET UNITYSDK_OFFSET(0x17A47940)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_FINISHLIGHTRELEASE_OFFSET UNITYSDK_OFFSET(0x17A4DA10)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_GETDELTATIME_OFFSET UNITYSDK_OFFSET(0x17A4B540)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_GETREFERENCEFRAMERATE_OFFSET UNITYSDK_OFFSET(0x17A4C8F0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_GET_HASLIGHTCHANNEL_OFFSET UNITYSDK_OFFSET(0x17A4CEA0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_INITPORTALSTATE_OFFSET UNITYSDK_OFFSET(0x17A47CB0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GETCOLLECTEDOBJECTAT_OFFSET UNITYSDK_OFFSET(0x17A47850)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_AUDIOCONFIGASSET_OFFSET UNITYSDK_OFFSET(0x17A47310)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_AUDIOSYNCSCOPE_OFFSET UNITYSDK_OFFSET(0x17A478F0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_COLLECTEDOBJECTCOUNT_OFFSET UNITYSDK_OFFSET(0x17A47800)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_DRIVEAUDIOLAYERSBYOBJECT_OFFSET UNITYSDK_OFFSET(0x17A47580)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_DRIVEAUDIORUNTIME_OFFSET UNITYSDK_OFFSET(0x17A476C0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_PORTALENABLEDONENTER_OFFSET UNITYSDK_OFFSET(0x17A47440)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_PORTALISINVOLUME_OFFSET UNITYSDK_OFFSET(0x17A47760)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_PORTALKEY_OFFSET UNITYSDK_OFFSET(0x17A473A0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_TRANSFORMAUDIOCONFIGS_OFFSET UNITYSDK_OFFSET(0x17A474E0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_TRANSFORMAUDIORUNTIME_OFFSET UNITYSDK_OFFSET(0x17A47620)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_AUDIOCONFIGASSET_OFFSET UNITYSDK_OFFSET(0x17A47350)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_DRIVEAUDIOLAYERSBYOBJECT_OFFSET UNITYSDK_OFFSET(0x17A475D0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_DRIVEAUDIORUNTIME_OFFSET UNITYSDK_OFFSET(0x17A47710)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_PORTALENABLEDONENTER_OFFSET UNITYSDK_OFFSET(0x17A47490)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_PORTALISINVOLUME_OFFSET UNITYSDK_OFFSET(0x17A477B0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_PORTALKEY_OFFSET UNITYSDK_OFFSET(0x17A473F0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_TRANSFORMAUDIOCONFIGS_OFFSET UNITYSDK_OFFSET(0x17A47530)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_TRANSFORMAUDIORUNTIME_OFFSET UNITYSDK_OFFSET(0x17A47670)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_LOCALSAMPLEANIMATION_OFFSET UNITYSDK_OFFSET(0x17A4B6A0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_NOTIFYTRANSFORMEXITBAND_OFFSET UNITYSDK_OFFSET(0x17A47D50)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17A4A660)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17A4A460)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17A4A260)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x17A4A9B0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_PLAY_OFFSET UNITYSDK_OFFSET(0x17A4CC20)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_PROCESSDRIVEAUDIOFOROBJECT_OFFSET UNITYSDK_OFFSET(0x17A47BC0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_PUSHLIGHTTAKEOVER_OFFSET UNITYSDK_OFFSET(0x17A4D740)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_RELEASELIGHTTAKEOVERIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x17A4D0F0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_RESETDRIVEAUDIOSTATE_OFFSET UNITYSDK_OFFSET(0x17A47B70)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_RESETLIGHTCHANNEL_OFFSET UNITYSDK_OFFSET(0x17A49680)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_RESOLVELIGHTSOURCE_OFFSET UNITYSDK_OFFSET(0x17A49010)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_RESTOREINITIALSTATE_OFFSET UNITYSDK_OFFSET(0x17A49840)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_SAMPLEATFRAMEINTERNAL_OFFSET UNITYSDK_OFFSET(0x17A4DA70)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_SAMPLEATFRAMENONSTAGGERED_OFFSET UNITYSDK_OFFSET(0x17A4DDF0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_SAMPLEATFRAMESTAGGERED_OFFSET UNITYSDK_OFFSET(0x17A4DAF0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_SAMPLEATFRAME_OFFSET UNITYSDK_OFFSET(0x17A4A1B0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_SAMPLELIGHTCLIPS_OFFSET UNITYSDK_OFFSET(0x17A49D00)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_STARTLIGHTCHANNEL_OFFSET UNITYSDK_OFFSET(0x17A4CCF0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_STOPALLAUDIOFORCOLLECTEDOBJECTS_OFFSET UNITYSDK_OFFSET(0x17A47C60)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_STOP_OFFSET UNITYSDK_OFFSET(0x17A4B960)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_SYNCAUDIOCONFIGLISTSTOCOLLECTEDOBJECTS_OFFSET UNITYSDK_OFFSET(0x17A47990)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_SYNCDRIVEAUDIOEMITTERPOSITIONS_OFFSET UNITYSDK_OFFSET(0x17A47A80)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_TICKLIGHTCHANNEL_OFFSET UNITYSDK_OFFSET(0x17A4D5D0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_UPDATELIGHTCHANNEL_OFFSET UNITYSDK_OFFSET(0x17A4B590)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_UPDATEPORTALSTATE_OFFSET UNITYSDK_OFFSET(0x17A47D00)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_UPDATETRANSFORMAUDIO_OFFSET UNITYSDK_OFFSET(0x17A47AD0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY_WARNIFTAKEOVERUNSUPPORTED_OFFSET UNITYSDK_OFFSET(0x17A4D2A0)
#define OBJECTSANIMATIONBYCAMERAWITHKEY__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A4E420)
#define OBJECTSANIMATIONBYCAMERAWITHKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x17A4E280)

inline static constexpr unsigned int ObjectsAnimationByCameraWithKey_TypeDefinitionIndex = 56709;

class ObjectsAnimationByCameraWithKey : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Int32* StaticGet__DitherAlpha()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ObjectsAnimationByCameraWithKey_TypeDefinitionIndex)->GetStaticField(0xE200);
	}
	static ::System::Boolean* StaticGet_previewAll()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ObjectsAnimationByCameraWithKey_TypeDefinitionIndex)->GetStaticField(0xE204);
	}
	// static const ::System::Int32 LightOverridePriority = 0x64; // 0x0
	::System::Boolean preview; // 0x18
	::System::Boolean bakeLastFrame; // 0x19
	::System::Boolean reverseLogic; // 0x1A
	::System::Boolean playOnce; // 0x1B
	::System::Boolean playLoop; // 0x1C
	::System::Boolean useStaggered; // 0x1D
	::System::Byte _padding0[0x2];
	::System::Single playInterval; // 0x20
	::UnityEngine::Vector3 positionOffset; // 0x24
	::UnityEngine::Vector3 targetScale; // 0x30
	::UnityEngine::Vector3 targetAngle; // 0x3C
	::System::Boolean x; // 0x48
	::System::Boolean y; // 0x49
	::System::Boolean z; // 0x4A
	::System::Boolean directFadeOut; // 0x4B
	::System::Single fadeSpeed; // 0x4C
	::System::Single minAlpha; // 0x50
	::System::Byte _padding1[0x4];
	::System::Collections::Generic::List_1<::System::Object*>* collectedObjects; // 0x58
	::UnityEngine::GameObject* lightRoot; // 0x60
	::System::Single lightReleaseBlendTime; // 0x68
	::System::Byte _padding2[0x4];
	::System::Collections::Generic::List_1<::System::Object*>* collectedLightObjects; // 0x70
	::ObjectsAnimationByCameraAudioConfig* audioConfigAsset; // 0x78
	::System::String* portalKey; // 0x80
	::System::Boolean portalEnabledOnEnter; // 0x88
	::System::Byte _padding3[0x7];
	::System::Collections::Generic::List_1<::System::Object*>* transformAudioConfigs; // 0x90
	::System::Collections::Generic::List_1<::System::Object*>* driveAudioLayersByObject; // 0x98
	::System::Boolean canPlay; // 0xA0
	::System::Boolean isLoop; // 0xA1
	::System::Boolean isResume; // 0xA2
	::System::Byte _padding4[0x5];
	::System::Collections::Generic::List_1<::System::Object*>* _transformAudioRuntime; // 0xA8
	::System::Collections::Generic::List_1<::System::Object*>* _driveAudioRuntime; // 0xB0
	::System::Boolean _portalIsInVolume; // 0xB8
	::System::Byte _padding5[0x7];
	::UnityEngine::MaterialPropertyBlock* mpb; // 0xC0
	::System::Boolean finishRegister; // 0xC8
	::System::Byte _padding6[0x3];
	::System::Single staggeredElapsed; // 0xCC
	::System::Double lastUpdateTime; // 0xD0
	::System::Single _effectiveStopTime; // 0xD8
	::System::Byte _padding7[0x4];
	::UnityEngine::Rendering::Universal::WeatherConfigScriptableObject* _lightSO; // 0xE0
	::UnityEngine::Light* _resolvedLightSource; // 0xE8
	::System::Single _lightElapsed; // 0xF0
	::System::Single _lightMaxLength; // 0xF4
	::System::Boolean _lightPlaying; // 0xF8
	::System::Boolean _lightReleasing; // 0xF9
	::System::Boolean _lightTakeoverActive; // 0xFA
	::System::Byte _padding8[0x1];
	::System::Single _lightWeight; // 0xFC
	::System::Single _lightPushIntensity; // 0x100
	::UnityEngine::Color _lightPushColor; // 0x104
	::System::Boolean _lightWarnedUnsupported; // 0x114

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY__CCTOR_OFFSET))();
	}

	::ObjectsAnimationByCameraAudioConfig* IObjectsAnimationByCameraAudioHost_get_AudioConfigAsset()
	{
		return ((::ObjectsAnimationByCameraAudioConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_AUDIOCONFIGASSET_OFFSET))(this);
	}

	::System::Void IObjectsAnimationByCameraAudioHost_set_AudioConfigAsset(::ObjectsAnimationByCameraAudioConfig* value)
	{
		return ((::System::Void(*)(::PVOID, ::ObjectsAnimationByCameraAudioConfig*))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_AUDIOCONFIGASSET_OFFSET))(this, value);
	}

	::System::String* IObjectsAnimationByCameraAudioHost_get_PortalKey()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_PORTALKEY_OFFSET))(this);
	}

	::System::Void IObjectsAnimationByCameraAudioHost_set_PortalKey(::System::String* value)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_PORTALKEY_OFFSET))(this, value);
	}

	::System::Boolean IObjectsAnimationByCameraAudioHost_get_PortalEnabledOnEnter()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_PORTALENABLEDONENTER_OFFSET))(this);
	}

	::System::Void IObjectsAnimationByCameraAudioHost_set_PortalEnabledOnEnter(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_PORTALENABLEDONENTER_OFFSET))(this, value);
	}

	::System::Collections::Generic::List_1<::System::Object*>* IObjectsAnimationByCameraAudioHost_get_TransformAudioConfigs()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_TRANSFORMAUDIOCONFIGS_OFFSET))(this);
	}

	::System::Void IObjectsAnimationByCameraAudioHost_set_TransformAudioConfigs(::System::Collections::Generic::List_1<::System::Object*>* value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_TRANSFORMAUDIOCONFIGS_OFFSET))(this, value);
	}

	::System::Collections::Generic::List_1<::System::Object*>* IObjectsAnimationByCameraAudioHost_get_DriveAudioLayersByObject()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_DRIVEAUDIOLAYERSBYOBJECT_OFFSET))(this);
	}

	::System::Void IObjectsAnimationByCameraAudioHost_set_DriveAudioLayersByObject(::System::Collections::Generic::List_1<::System::Object*>* value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_DRIVEAUDIOLAYERSBYOBJECT_OFFSET))(this, value);
	}

	::System::Collections::Generic::List_1<::System::Object*>* IObjectsAnimationByCameraAudioHost_get_TransformAudioRuntime()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_TRANSFORMAUDIORUNTIME_OFFSET))(this);
	}

	::System::Void IObjectsAnimationByCameraAudioHost_set_TransformAudioRuntime(::System::Collections::Generic::List_1<::System::Object*>* value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_TRANSFORMAUDIORUNTIME_OFFSET))(this, value);
	}

	::System::Collections::Generic::List_1<::System::Object*>* IObjectsAnimationByCameraAudioHost_get_DriveAudioRuntime()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_DRIVEAUDIORUNTIME_OFFSET))(this);
	}

	::System::Void IObjectsAnimationByCameraAudioHost_set_DriveAudioRuntime(::System::Collections::Generic::List_1<::System::Object*>* value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_DRIVEAUDIORUNTIME_OFFSET))(this, value);
	}

	::System::Boolean IObjectsAnimationByCameraAudioHost_get_PortalIsInVolume()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_PORTALISINVOLUME_OFFSET))(this);
	}

	::System::Void IObjectsAnimationByCameraAudioHost_set_PortalIsInVolume(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_SET_PORTALISINVOLUME_OFFSET))(this, value);
	}

	::System::Int32 IObjectsAnimationByCameraAudioHost_get_CollectedObjectCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_COLLECTEDOBJECTCOUNT_OFFSET))(this);
	}

	::UnityEngine::GameObject* IObjectsAnimationByCameraAudioHost_GetCollectedObjectAt(::System::Int32 index)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GETCOLLECTEDOBJECTAT_OFFSET))(this, index);
	}

	::ObjectsAnimationByCameraAudioSyncScope IObjectsAnimationByCameraAudioHost_get_AudioSyncScope()
	{
		return ((::ObjectsAnimationByCameraAudioSyncScope(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_IOBJECTSANIMATIONBYCAMERAAUDIOHOST_GET_AUDIOSYNCSCOPE_OFFSET))(this);
	}

	::System::Void EnsureRuntimeAudioMatchesCollectedCount()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_ENSURERUNTIMEAUDIOMATCHESCOLLECTEDCOUNT_OFFSET))(this);
	}

	::System::Void SyncAudioConfigListsToCollectedObjects()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_SYNCAUDIOCONFIGLISTSTOCOLLECTEDOBJECTS_OFFSET))(this);
	}

	::System::Void CopyLegacyAudioDataToAsset(::ObjectsAnimationByCameraAudioConfig* target)
	{
		return ((::System::Void(*)(::PVOID, ::ObjectsAnimationByCameraAudioConfig*))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_COPYLEGACYAUDIODATATOASSET_OFFSET))(this, target);
	}

	::System::Void ClearAudioConfigData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_CLEARAUDIOCONFIGDATA_OFFSET))(this);
	}

	::System::Int32 SyncDriveAudioEmitterPositions()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_SYNCDRIVEAUDIOEMITTERPOSITIONS_OFFSET))(this);
	}

	::System::Void UpdateTransformAudio(::System::Int32 index, ::ObjectsAnimationByCameraWithKey_CollectionWrapper* collectedObject, ::System::Single t, ::System::Single dt)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::ObjectsAnimationByCameraWithKey_CollectionWrapper*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_UPDATETRANSFORMAUDIO_OFFSET))(this, index, collectedObject, t, dt);
	}

	::System::Void ResetDriveAudioState(::System::Int32 index)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_RESETDRIVEAUDIOSTATE_OFFSET))(this, index);
	}

	::System::Void ProcessDriveAudioForObject(::System::Int32 index, ::ObjectsAnimationByCameraWithKey_CollectionWrapper* collectedObject, ::System::Single sampleTime, ::System::Single animLength)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::ObjectsAnimationByCameraWithKey_CollectionWrapper*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_PROCESSDRIVEAUDIOFOROBJECT_OFFSET))(this, index, collectedObject, sampleTime, animLength);
	}

	::System::Void StopAllAudioForCollectedObjects()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_STOPALLAUDIOFORCOLLECTEDOBJECTS_OFFSET))(this);
	}

	::System::Void InitPortalState()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_INITPORTALSTATE_OFFSET))(this);
	}

	::System::Void UpdatePortalState(::System::Boolean currentlyInVolume)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_UPDATEPORTALSTATE_OFFSET))(this, currentlyInVolume);
	}

	::System::Void NotifyTransformExitBand()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_NOTIFYTRANSFORMEXITBAND_OFFSET))(this);
	}

	::System::Void CollectObjects()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_COLLECTOBJECTS_OFFSET))(this);
	}

	::System::Void CollectLightObjects()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_COLLECTLIGHTOBJECTS_OFFSET))(this);
	}

	::System::Void ClearLightObjects()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_CLEARLIGHTOBJECTS_OFFSET))(this);
	}

	::System::Void ClearObjects()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_CLEAROBJECTS_OFFSET))(this);
	}

	::System::Void RestoreInitialState()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_RESTOREINITIALSTATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_ONDESTROY_OFFSET))(this);
	}

	::System::Void OnUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_ONUPDATE_OFFSET))(this);
	}

	::System::Void ApplyTransformByFactor(::System::Single lerpFactor)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_APPLYTRANSFORMBYFACTOR_OFFSET))(this, lerpFactor);
	}

	::System::Void ApplyTransformByFactorInternal(::ObjectsAnimationByCameraWithKey_CollectionWrapper* collectedObject, ::UnityEngine::GameObject* obj, ::System::Single lerpFactor)
	{
		return ((::System::Void(*)(::PVOID, ::ObjectsAnimationByCameraWithKey_CollectionWrapper*, ::UnityEngine::GameObject*, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_APPLYTRANSFORMBYFACTORINTERNAL_OFFSET))(this, collectedObject, obj, lerpFactor);
	}

	::System::Void ApplyFadeOut(::System::Single affectFactor)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_APPLYFADEOUT_OFFSET))(this, affectFactor);
	}

	::System::Single GetDeltaTime()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_GETDELTATIME_OFFSET))(this);
	}

	::System::Void LocalSampleAnimation(::ObjectsAnimationByCameraWithKey_CollectionWrapper* collectedObject, ::UnityEngine::GameObject* obj, ::System::Single targetTime)
	{
		return ((::System::Void(*)(::PVOID, ::ObjectsAnimationByCameraWithKey_CollectionWrapper*, ::UnityEngine::GameObject*, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_LOCALSAMPLEANIMATION_OFFSET))(this, collectedObject, obj, targetTime);
	}

	::System::Single GetReferenceFrameRate()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_GETREFERENCEFRAMERATE_OFFSET))(this);
	}

	::System::Void Play(::System::Int32 startFrame, ::System::Int32 stopFrame, ::System::Boolean isLoop, ::System::Boolean isResume)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_PLAY_OFFSET))(this, startFrame, stopFrame, isLoop, isResume);
	}

	::System::Void Stop()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_STOP_OFFSET))(this);
	}

	::System::Boolean get_HasLightChannel()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_GET_HASLIGHTCHANNEL_OFFSET))(this);
	}

	::System::Void ResolveLightSource(::System::Boolean logWhenAmbiguous)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_RESOLVELIGHTSOURCE_OFFSET))(this, logWhenAmbiguous);
	}

	::System::Void EnsureLightSO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_ENSURELIGHTSO_OFFSET))(this);
	}

	::System::Void DestroyLightSO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_DESTROYLIGHTSO_OFFSET))(this);
	}

	::System::Void StartLightChannel()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_STARTLIGHTCHANNEL_OFFSET))(this);
	}

	::System::Void ResetLightChannel()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_RESETLIGHTCHANNEL_OFFSET))(this);
	}

	::System::Void UpdateLightChannel(::System::Boolean forceEditorStaticState, ::System::Boolean editorStaticLastFrame, ::System::Single dt)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_UPDATELIGHTCHANNEL_OFFSET))(this, forceEditorStaticState, editorStaticLastFrame, dt);
	}

	::System::Void TickLightChannel(::System::Single dt)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_TICKLIGHTCHANNEL_OFFSET))(this, dt);
	}

	::System::Void BeginLightRelease()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_BEGINLIGHTRELEASE_OFFSET))(this);
	}

	::System::Void FinishLightRelease()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_FINISHLIGHTRELEASE_OFFSET))(this);
	}

	::System::Void SampleLightClips(::System::Single time)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_SAMPLELIGHTCLIPS_OFFSET))(this, time);
	}

	::System::Void PushLightTakeover(::System::Single weight)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_PUSHLIGHTTAKEOVER_OFFSET))(this, weight);
	}

	::System::Void ReleaseLightTakeoverImmediate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_RELEASELIGHTTAKEOVERIMMEDIATE_OFFSET))(this);
	}

	::System::Void WarnIfTakeoverUnsupported()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_WARNIFTAKEOVERUNSUPPORTED_OFFSET))(this);
	}

	::System::Void SampleAtFrame(::System::Single frame)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_SAMPLEATFRAME_OFFSET))(this, frame);
	}

	::System::Void SampleAtFrameInternal(::System::Single frame)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_SAMPLEATFRAMEINTERNAL_OFFSET))(this, frame);
	}

	::System::Void SampleAtFrameStaggered(::System::Single frame)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_SAMPLEATFRAMESTAGGERED_OFFSET))(this, frame);
	}

	::System::Void SampleAtFrameNonStaggered(::System::Single frame)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_SAMPLEATFRAMENONSTAGGERED_OFFSET))(this, frame);
	}
};
