#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/PHMONICNFEJ.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/MAFMIGOJDKK.h"
#include "unitysdk/MoleMole/HackControllableSubsystem___c__DisplayClass41_0.h"
#include "unitysdk/System/Nullable_1.h"

class KMJIGHLFFOJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Cameras { class ScopedOverShoulderCamera; }
namespace MoleMole::Config { class ConfigControllableObjectCommonParam; }
namespace MoleMole::Config { class ControllableObjectTrait; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_APPLYRETURNCAMERASTATE_OFFSET UNITYSDK_OFFSET(0x1510F9A0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_CANCELCONTROLLABLEENTERTRANSITION_OFFSET UNITYSDK_OFFSET(0x1510C7F0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_CHECKHACKTARGETDISABLEEXIT_OFFSET UNITYSDK_OFFSET(0x151101C0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_CLEARMONSTERALERTVALUEFORINVINCIBLEAVATAR_OFFSET UNITYSDK_OFFSET(0x1510EC10)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_ENDTRANSITION_OFFSET UNITYSDK_OFFSET(0x1510DE20)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_ENTERCONTROLLABLECAMERA_OFFSET UNITYSDK_OFFSET(0x1510D320)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_ENTERCURRENTCONTROLLABLE_OFFSET UNITYSDK_OFFSET(0x1510AC90)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_EXITCAMERAHACKSTATE_OFFSET UNITYSDK_OFFSET(0x1510E530)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_EXITCONTROLLABLEMANUALLY_OFFSET UNITYSDK_OFFSET(0x1510FFB0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_EXITCURRENTCONTROLLABLEBACKTOAVATAR_OFFSET UNITYSDK_OFFSET(0x15108340)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_EXITCURRENTCONTROLLABLE_OFFSET UNITYSDK_OFFSET(0x1510A770)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_FIRECONTROLLABLESTATECHANGEEVENT_OFFSET UNITYSDK_OFFSET(0x1510B7C0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETBACKTOAVATARANIMATIONCURVE_OFFSET UNITYSDK_OFFSET(0x1510CA50)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETBACKTOAVATARCAMERASWITCHTIME_OFFSET UNITYSDK_OFFSET(0x1510C9E0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCAMERAINITAIMTARGET_OFFSET UNITYSDK_OFFSET(0x15109690)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCAMERAINITYAW_OFFSET UNITYSDK_OFFSET(0x1510E230)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCAMERAMOVEFOLLOWPOSITION_1_OFFSET UNITYSDK_OFFSET(0x15109380)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCAMERAMOVEFOLLOWPOSITION_OFFSET UNITYSDK_OFFSET(0x15108FE0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCAMERASWITCHTIME_OFFSET UNITYSDK_OFFSET(0x1510C970)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCONTROLLABLECONFIGKEY_OFFSET UNITYSDK_OFFSET(0x1510C520)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCONTROLLABLETYPEFROMENTITY_OFFSET UNITYSDK_OFFSET(0x1510B640)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCONTROLLABLETYPEFROMTRAIT_OFFSET UNITYSDK_OFFSET(0x1510B5F0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCURRENTCONTROLLABLETARGET_OFFSET UNITYSDK_OFFSET(0x1510FDD0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCURRENTCONTROLLABLETYPE_OFFSET UNITYSDK_OFFSET(0x1510FE90)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCURRENTCONTROLLABLEVIEWOBJECT_OFFSET UNITYSDK_OFFSET(0x1510FE30)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GET_ISCONTROLLABLEENTERTRANSITIONING_OFFSET UNITYSDK_OFFSET(0x15107E50)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GET_ISFOLLOWAVATAR_OFFSET UNITYSDK_OFFSET(0x15107E40)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_MUTECONTROLLABLECAMERALOCKON_OFFSET UNITYSDK_OFFSET(0x1510D9C0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x15107F20)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15107F70)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x15108E00)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_POSTSCREENEFFECT_OFFSET UNITYSDK_OFFSET(0x1510C5C0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_PROCESSFORCEEXITSTREAMINGBLACKFADE_OFFSET UNITYSDK_OFFSET(0x1510EE60)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15107E60)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_REGISTERUIEVENTNOTIFYTYPE_OFFSET UNITYSDK_OFFSET(0x15108DC0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_REPLAYCAMERACONTROLLABLEENTER_OFFSET UNITYSDK_OFFSET(0x15110010)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SAVECURRENTCAMERASTATE_OFFSET UNITYSDK_OFFSET(0x1510CB10)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SENDPOSSESSEVENTTOVIEWOBJECT_OFFSET UNITYSDK_OFFSET(0x1510C450)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SENDUNPOSSESSEVENTTOVIEWOBJECT_OFFSET UNITYSDK_OFFSET(0x1510E460)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SETCAMERAHACKUIINPUTENABLED_OFFSET UNITYSDK_OFFSET(0x1510D0D0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SETLOCALAVATARINVINCIBLE_OFFSET UNITYSDK_OFFSET(0x1510CE10)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SHOULDFORCEEXITSTREAMINGBLACKFADE_OFFSET UNITYSDK_OFFSET(0x1510E730)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SHOWACTIVEEXITSECONDSURE_OFFSET UNITYSDK_OFFSET(0x15110620)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_STARTTRANSITION_OFFSET UNITYSDK_OFFSET(0x1510DB80)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SWITCHTOCONTROLLABLEMANUALLY_OFFSET UNITYSDK_OFFSET(0x1510FF50)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SWITCHTOCONTROLLABLE_OFFSET UNITYSDK_OFFSET(0x15109C40)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_TRYCUTRETURNAVATAR_OFFSET UNITYSDK_OFFSET(0x1510F130)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_TRYEXITBYACTIVEINPUT_1_OFFSET UNITYSDK_OFFSET(0x151103C0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_TRYEXITBYACTIVEINPUT_OFFSET UNITYSDK_OFFSET(0x15110360)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_TRYGETCONTROLLABLECAMERACONFIGBYTRAIT_OFFSET UNITYSDK_OFFSET(0x1510A570)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_UNMUTECONTROLLABLECAMERALOCKON_OFFSET UNITYSDK_OFFSET(0x1510E070)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15107EC0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_WAITEXITSTREAMINGLOADED_OFFSET UNITYSDK_OFFSET(0x1510EA00)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x151109F0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x15110980)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM__FIRECONTROLLABLESTATECHANGEEVENT_G__SENDTELEMETRYDATAONCONTROLLABLESTATECHANGE_41_0_OFFSET UNITYSDK_OFFSET(0x1510BE10)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x15110A60)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15110AF0)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x15110B80)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15110C10)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15110CA0)

namespace MoleMole
{
	inline static constexpr unsigned int HackControllableSubsystem_TypeDefinitionIndex = 83298;

	class HackControllableSubsystem
	{
	public:
		static ::System::String** StaticGet_HackControllableMuteRotateTag()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HackControllableSubsystem_TypeDefinitionIndex)->GetStaticField(0x55C10);
		}
		static ::System::String** StaticGet_DefaultControllableConfigKey()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HackControllableSubsystem_TypeDefinitionIndex)->GetStaticField(0x55C18);
		}
		static ::System::String** StaticGet_CameraHackMuteUITag()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HackControllableSubsystem_TypeDefinitionIndex)->GetStaticField(0x55C20);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HackControllableSubsystem_TypeDefinitionIndex)->GetStaticField(0x15D90);
		}
		// static const ::System::String* HackControllableMuteLockOnTag; // 0x0
		// static const ::System::String* BackToAvatarHideToken; // 0x0
		// static const ::System::Single ExitStreamingLoadTimeout; // 0x0
		::MoleMole::Cameras::ScopedOverShoulderCamera* _scopedOverShoulderCamera; // 0x10
		::MoleMole::EntityHandle _currentControllableTarget; // 0x18
		::Foundation::ViewObject::ViewObjectHandle _currentControllableViewObject; // 0x28
		::MoleMole::Config::ControllableObjectTrait* _currentControllableTrait; // 0x38
		::System::String* _controllableEnterScreenEffectKey; // 0x40
		::System::Action* _pendingOnCameraMoveEnd; // 0x48
		::System::Action* _pendingOnCameraBackAvatarMoveEnd; // 0x50
		::System::Single _savedCameraPolar; // 0x58
		::UnityEngine::Vector3 _savedCameraPosition; // 0x5C
		::System::Int32 _avatarStreamingId; // 0x68
		::System::Single _savedCameraElevation; // 0x6C
		::UnityEngine::Quaternion _savedCameraRotation; // 0x70
		::System::Boolean _isCameraHackUIInputMuted; // 0x80
		::System::Boolean _isActiveExitSecondSureShowing; // 0x81
		::System::Boolean isFollowAvatar; // 0x82
		::System::Boolean _hasSavedCameraState; // 0x83
		::System::Int32 _overrideControlEntityVersion; // 0x84
		::Foundation::Coroutine::CoroutineHandle _controllableEnterTransitionHandle; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsFollowAvatar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GET_ISFOLLOWAVATAR_OFFSET))(this);
		}

		::System::Boolean get_IsControllableEnterTransitioning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GET_ISCONTROLLABLEENTERTRANSITIONING_OFFSET))(this);
		}

		::System::Void RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void RegisterUIEventNotifyType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_REGISTERUIEVENTNOTIFYTYPE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 GetCameraMoveFollowPosition()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCAMERAMOVEFOLLOWPOSITION_OFFSET))();
		}

		static ::UnityEngine::Vector3 GetCameraMoveFollowPosition_1(::MoleMole::EntityHandle entityHandle, ::System::Boolean useOffsetBasePoint, ::System::String* basePointAttachPoint)
		{
			return ((::UnityEngine::Vector3(*)(::MoleMole::EntityHandle, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCAMERAMOVEFOLLOWPOSITION_1_OFFSET))(entityHandle, useOffsetBasePoint, basePointAttachPoint);
		}

		static ::Foundation::Variable_1<::UnityEngine::Vector3> GetCameraInitAimTarget(::MoleMole::Config::ConfigControllableObjectCommonParam* config, ::MoleMole::EntityHandle controllable, ::UnityEngine::Vector3 up)
		{
			return ((::Foundation::Variable_1<::UnityEngine::Vector3>(*)(::MoleMole::Config::ConfigControllableObjectCommonParam*, ::MoleMole::EntityHandle, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCAMERAINITAIMTARGET_OFFSET))(config, controllable, up);
		}

		::System::Void SwitchToControllable(::MoleMole::Battle::Entity* controllableEntity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SWITCHTOCONTROLLABLE_OFFSET))(this, controllableEntity);
		}

		static ::PHMONICNFEJ GetControllableTypeFromEntity(::MoleMole::EntityHandle entity)
		{
			return ((::PHMONICNFEJ(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCONTROLLABLETYPEFROMENTITY_OFFSET))(entity);
		}

		static ::PHMONICNFEJ GetControllableTypeFromTrait(::MoleMole::Config::ControllableObjectTrait* trait)
		{
			return ((::PHMONICNFEJ(*)(::MoleMole::Config::ControllableObjectTrait*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCONTROLLABLETYPEFROMTRAIT_OFFSET))(trait);
		}

		static ::System::Void FireControllableStateChangeEvent(::PHMONICNFEJ newType, ::PHMONICNFEJ oldType, ::Foundation::ViewObject::ViewObjectHandle viewObject, ::Foundation::ViewObject::ViewObjectHandle previousViewObject)
		{
			return ((::System::Void(*)(::PHMONICNFEJ, ::PHMONICNFEJ, ::Foundation::ViewObject::ViewObjectHandle, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_FIRECONTROLLABLESTATECHANGEEVENT_OFFSET))(newType, oldType, viewObject, previousViewObject);
		}

		::System::Void SendPossessEventToViewObject(::MoleMole::EntityHandle previousControllable)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SENDPOSSESSEVENTTOVIEWOBJECT_OFFSET))(this, previousControllable);
		}

		static ::System::String* GetControllableConfigKey(::MoleMole::Config::ControllableObjectTrait* trait)
		{
			return ((::System::String*(*)(::MoleMole::Config::ControllableObjectTrait*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCONTROLLABLECONFIGKEY_OFFSET))(trait);
		}

		static ::System::Boolean TryGetControllableCameraConfigByTrait(::MoleMole::Config::ControllableObjectTrait* trait, ::MoleMole::Config::ConfigControllableObjectCommonParam*& hackControllable)
		{
			return ((::System::Boolean(*)(::MoleMole::Config::ControllableObjectTrait*, ::MoleMole::Config::ConfigControllableObjectCommonParam*&))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_TRYGETCONTROLLABLECAMERACONFIGBYTRAIT_OFFSET))(trait, hackControllable);
		}

		::System::Void PostScreenEffect(::MoleMole::Config::ScreenEffectType screenEffectType, ::System::String* screenEffectName, ::System::Single cameraTime, ::System::Action* endEffectAction, ::Foundation::Coroutine::CoroutineHandle coroutineHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScreenEffectType, ::System::String*, ::System::Single, ::System::Action*, ::Foundation::Coroutine::CoroutineHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_POSTSCREENEFFECT_OFFSET))(this, screenEffectType, screenEffectName, cameraTime, endEffectAction, coroutineHandle);
		}

		::System::Void CancelControllableEnterTransition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_CANCELCONTROLLABLEENTERTRANSITION_OFFSET))(this);
		}

		::System::Single GetCameraSwitchTime(::MoleMole::Config::ConfigControllableObjectCommonParam* hackControllable)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Config::ConfigControllableObjectCommonParam*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCAMERASWITCHTIME_OFFSET))(this, hackControllable);
		}

		::System::Single GetBackToAvatarCameraSwitchTime(::MoleMole::Config::ConfigControllableObjectCommonParam* hackControllable)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Config::ConfigControllableObjectCommonParam*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETBACKTOAVATARCAMERASWITCHTIME_OFFSET))(this, hackControllable);
		}

		::UnityEngine::AnimationCurve* GetBackToAvatarAnimationCurve(::MoleMole::Config::ConfigControllableObjectCommonParam* hackControllable)
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::MoleMole::Config::ConfigControllableObjectCommonParam*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETBACKTOAVATARANIMATIONCURVE_OFFSET))(this, hackControllable);
		}

		::System::Void EnterCurrentControllable(::MoleMole::EntityHandle previousControllable, ::MoleMole::Config::ConfigControllableObjectCommonParam* controllableConfig)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::Config::ConfigControllableObjectCommonParam*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_ENTERCURRENTCONTROLLABLE_OFFSET))(this, previousControllable, controllableConfig);
		}

		::System::Void StartTransition(::System::Boolean isEnter)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_STARTTRANSITION_OFFSET))(this, isEnter);
		}

		::System::Void EndTransition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_ENDTRANSITION_OFFSET))(this);
		}

		::System::Void SetCameraHackUIInputEnabled(::System::Boolean enabled)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SETCAMERAHACKUIINPUTENABLED_OFFSET))(this, enabled);
		}

		static ::System::Void MuteControllableCameraLockOn()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_MUTECONTROLLABLECAMERALOCKON_OFFSET))();
		}

		static ::System::Void UnmuteControllableCameraLockOn()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_UNMUTECONTROLLABLECAMERALOCKON_OFFSET))();
		}

		::System::Void SaveCurrentCameraState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SAVECURRENTCAMERASTATE_OFFSET))(this);
		}

		::System::Void EnterControllableCamera(::MoleMole::EntityHandle entity, ::MoleMole::Config::ConfigControllableObjectCommonParam* controllableConfig)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::Config::ConfigControllableObjectCommonParam*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_ENTERCONTROLLABLECAMERA_OFFSET))(this, entity, controllableConfig);
		}

		static ::Foundation::Variable_1<::System::Single> GetCameraInitYaw(::MoleMole::Config::ConfigControllableObjectCommonParam* config, ::MoleMole::EntityHandle controllable)
		{
			return ((::Foundation::Variable_1<::System::Single>(*)(::MoleMole::Config::ConfigControllableObjectCommonParam*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCAMERAINITYAW_OFFSET))(config, controllable);
		}

		::System::Void ExitCurrentControllable(::MoleMole::EntityHandle nextPossessedEntity, ::System::Boolean isBackToAvatar)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_EXITCURRENTCONTROLLABLE_OFFSET))(this, nextPossessedEntity, isBackToAvatar);
		}

		::System::Boolean ShouldForceExitStreamingBlackFade(::UnityEngine::Vector3& avatarPosition)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SHOULDFORCEEXITSTREAMINGBLACKFADE_OFFSET))(this, avatarPosition);
		}

		static ::System::Action* WaitExitStreamingLoaded(::UnityEngine::Vector3 position, ::System::Action* onLoaded)
		{
			return ((::System::Action*(*)(::UnityEngine::Vector3, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_WAITEXITSTREAMINGLOADED_OFFSET))(position, onLoaded);
		}

		::System::Void SetLocalAvatarInvincible(::System::Boolean invincible)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SETLOCALAVATARINVINCIBLE_OFFSET))(this, invincible);
		}

		static ::System::Void ClearMonsterAlertValueForInvincibleAvatar()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_CLEARMONSTERALERTVALUEFORINVINCIBLEAVATAR_OFFSET))();
		}

		::System::Void SendUnpossessEventToViewObject(::MoleMole::EntityHandle nextPossessedEntity, ::System::Boolean isBackToAvatar)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SENDUNPOSSESSEVENTTOVIEWOBJECT_OFFSET))(this, nextPossessedEntity, isBackToAvatar);
		}

		::System::Void ExitCameraHackState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_EXITCAMERAHACKSTATE_OFFSET))(this);
		}

		::System::Void ExitCurrentControllableBackToAvatar(::System::Nullable_1<::MAFMIGOJDKK> returnCameraState)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::MAFMIGOJDKK>))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_EXITCURRENTCONTROLLABLEBACKTOAVATAR_OFFSET))(this, returnCameraState);
		}

		static ::System::Void ProcessForceExitStreamingBlackFade(::UnityEngine::Vector3 exitStreamingPosition, ::System::Single cameraTime, ::System::Single fadeInTime, ::System::Single fadeOutTime, ::UnityEngine::AnimationCurve* curve, ::System::Func_1<::System::Boolean>* isBackToAvatarFinished, ::System::Action* startBackToAvatar, ::System::Action* finishBackToAvatar)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Func_1<::System::Boolean>*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_PROCESSFORCEEXITSTREAMINGBLACKFADE_OFFSET))(exitStreamingPosition, cameraTime, fadeInTime, fadeOutTime, curve, isBackToAvatarFinished, startBackToAvatar, finishBackToAvatar);
		}

		::System::Void TryCutReturnAvatar(::System::Boolean needExitCamera, ::MoleMole::Config::ConfigControllableObjectCommonParam* hackControllable, ::System::Nullable_1<::MAFMIGOJDKK> returnCameraState)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Config::ConfigControllableObjectCommonParam*, ::System::Nullable_1<::MAFMIGOJDKK>))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_TRYCUTRETURNAVATAR_OFFSET))(this, needExitCamera, hackControllable, returnCameraState);
		}

		::System::Void ApplyReturnCameraState(::System::Nullable_1<::MAFMIGOJDKK> returnCameraState, ::System::Boolean syncBlenderData)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::MAFMIGOJDKK>, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_APPLYRETURNCAMERASTATE_OFFSET))(this, returnCameraState, syncBlenderData);
		}

		::MoleMole::EntityHandle GetCurrentControllableTarget()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCURRENTCONTROLLABLETARGET_OFFSET))(this);
		}

		::Foundation::ViewObject::ViewObjectHandle GetCurrentControllableViewObject()
		{
			return ((::Foundation::ViewObject::ViewObjectHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCURRENTCONTROLLABLEVIEWOBJECT_OFFSET))(this);
		}

		::PHMONICNFEJ GetCurrentControllableType()
		{
			return ((::PHMONICNFEJ(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_GETCURRENTCONTROLLABLETYPE_OFFSET))(this);
		}

		::System::Void SwitchToControllableManually(::MoleMole::Battle::Entity* entity, ::System::Action* onCameraMoveEnd)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SWITCHTOCONTROLLABLEMANUALLY_OFFSET))(this, entity, onCameraMoveEnd);
		}

		::System::Void ExitControllableManually(::System::Action* onCameraBackAvatarMoveEnd)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_EXITCONTROLLABLEMANUALLY_OFFSET))(this, onCameraBackAvatarMoveEnd);
		}

		::System::Boolean ReplayCameraControllableEnter(::System::Action* onCameraMoveEnd)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_REPLAYCAMERACONTROLLABLEENTER_OFFSET))(this, onCameraMoveEnd);
		}

		::System::Boolean CheckHackTargetDisableExit(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_CHECKHACKTARGETDISABLEEXIT_OFFSET))(this, entityHandle);
		}

		::System::Void TryExitByActiveInput()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_TRYEXITBYACTIVEINPUT_OFFSET))(this);
		}

		::System::Void TryExitByActiveInput_1(::System::Nullable_1<::MAFMIGOJDKK> returnCameraState)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::MAFMIGOJDKK>))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_TRYEXITBYACTIVEINPUT_1_OFFSET))(this, returnCameraState);
		}

		::System::Void ShowActiveExitSecondSure(::KMJIGHLFFOJ* controllableCom, ::System::Nullable_1<::MAFMIGOJDKK> returnCameraState)
		{
			return ((::System::Void(*)(::PVOID, ::KMJIGHLFFOJ*, ::System::Nullable_1<::MAFMIGOJDKK>))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM_SHOWACTIVEEXITSECONDSURE_OFFSET))(this, controllableCom, returnCameraState);
		}

		static ::System::Void _FireControllableStateChangeEvent_g__SendTelemetryDataOnControllableStateChange_41_0(::MoleMole::HackControllableSubsystem___c__DisplayClass41_0& param_0)
		{
			return ((::System::Void(*)(::MoleMole::HackControllableSubsystem___c__DisplayClass41_0&))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM__FIRECONTROLLABLESTATECHANGEEVENT_G__SENDTELEMETRYDATAONCONTROLLABLESTATECHANGE_41_0_OFFSET))(param_0);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}

		::System::Void __base_RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void __base_UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}
	};
}
