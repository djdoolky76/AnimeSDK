#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/UnityEngine/Vector3.h"

class PIGNLOBKIEE;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }

#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_CALCPERFORMPOS_OFFSET UNITYSDK_OFFSET(0x14511B30)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_CHECKENABLECONDITION_OFFSET UNITYSDK_OFFSET(0x1450F9F0)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_CHECKGROUNDFLAT_OFFSET UNITYSDK_OFFSET(0x14510700)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_DELAYTRIGGERAFK_OFFSET UNITYSDK_OFFSET(0x14512150)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_GETAFKRELPOS_OFFSET UNITYSDK_OFFSET(0x1450EC00)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_GETCENTERPERFORMAVATARID_OFFSET UNITYSDK_OFFSET(0x14512270)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_GETPETSLOTDATA_OFFSET UNITYSDK_OFFSET(0x145119F0)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_GET_AFKRANGE_OFFSET UNITYSDK_OFFSET(0x1450EAF0)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_GET_AFKTRIGGERTIME_OFFSET UNITYSDK_OFFSET(0x1450E9E0)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_ISLOCALAVATARMOVING_OFFSET UNITYSDK_OFFSET(0x1450FF30)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_ISPERFORMAVATARID_OFFSET UNITYSDK_OFFSET(0x14511900)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1450F000)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_ONSCENESWITCHINTERRUPT_OFFSET UNITYSDK_OFFSET(0x1450F6C0)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1450F710)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_ONWILLDESTROY_OFFSET UNITYSDK_OFFSET(0x1450F290)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_PLAYANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0x14511F00)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_RESTORECAMERATOLOCALAVATAR_OFFSET UNITYSDK_OFFSET(0x14512420)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_STARTPERFORM_OFFSET UNITYSDK_OFFSET(0x145114B0)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_STOPPERFORM_OFFSET UNITYSDK_OFFSET(0x1450F300)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_SWITCHCAMERATOPERFORMCENTER_OFFSET UNITYSDK_OFFSET(0x145120C0)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_TOVECTOR3_OFFSET UNITYSDK_OFFSET(0x1450EF60)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_UPDATESYNCWAIT_OFFSET UNITYSDK_OFFSET(0x14510100)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_WAITFORLOCALAVATARIDLEASYNC_OFFSET UNITYSDK_OFFSET(0x145121E0)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x145126B0)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14512590)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x14512780)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x14512810)
#define MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM___BASE_ONWILLDESTROY_OFFSET UNITYSDK_OFFSET(0x145128A0)

namespace MoleMole
{
	inline static constexpr unsigned int CompanionPetIdlePerformSystem_TypeDefinitionIndex = 47456;

	class CompanionPetIdlePerformSystem
	{
	public:
		static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_RaycastHitsBuffer()
		{
			return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(CompanionPetIdlePerformSystem_TypeDefinitionIndex)->GetStaticField(0x4B950);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_PERFORM_AVATAR_IDS()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CompanionPetIdlePerformSystem_TypeDefinitionIndex)->GetStaticField(0x4B958);
		}
		// static const ::System::Single UPDATE_INTERVAL; // 0x0
		// static const ::System::Int32 REQUIRED_ITEM_ID = 0x391161; // 0x0
		// static const ::System::Single PERFORM_SYNC_TIMEOUT; // 0x0
		// static const ::System::Single CAST_HEIGHT; // 0x0
		// static const ::System::Single CAST_DISTANCE; // 0x0
		// static const ::System::Single MAX_NORMAL_ANGLE; // 0x0
		// static const ::System::Single MAX_PLANE_DISTANCE; // 0x0
		// static const ::System::Int32 NON_ALLOC_CACHE_SIZE = 0x20; // 0x0
		::MoleMole::Cameras::CameraTrackBlending* _cameraTrackBlending; // 0x10
		::System::Threading::CancellationTokenSource* _cancellationTokenSource; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* _skinWaitTimeMap; // 0x20
		::System::Collections::Generic::List_1<::PIGNLOBKIEE*>* _performPets; // 0x28
		::System::Boolean _isPerforming; // 0x30
		::System::Boolean _performStarted; // 0x31
		::System::Byte _padding0[0x2];
		::System::Single _idleTimer; // 0x34
		::System::Single _updateTimer; // 0x38
		::System::Single _syncWaitTimer; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM__CCTOR_OFFSET))();
		}

		static ::System::Single get_AfkTriggerTime()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_GET_AFKTRIGGERTIME_OFFSET))();
		}

		static ::System::Single get_AfkRange()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_GET_AFKRANGE_OFFSET))();
		}

		static ::UnityEngine::Vector3 GetAfkRelPos(::System::Int32 avatarId)
		{
			return ((::UnityEngine::Vector3(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_GETAFKRELPOS_OFFSET))(avatarId);
		}

		static ::UnityEngine::Vector3 ToVector3(::System::Collections::Generic::List_1<::System::Single>* floats)
		{
			return ((::UnityEngine::Vector3(*)(::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_TOVECTOR3_OFFSET))(floats);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnWillDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_ONWILLDESTROY_OFFSET))(this);
		}

		::System::Void OnSceneSwitchInterrupt(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_ONSCENESWITCHINTERRUPT_OFFSET))(this, args);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Boolean IsLocalAvatarMoving()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_ISLOCALAVATARMOVING_OFFSET))(this);
		}

		::System::Boolean CheckEnableCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_CHECKENABLECONDITION_OFFSET))(this);
		}

		static ::System::Boolean IsPerformAvatarId(::System::Int32 avatarId)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_ISPERFORMAVATARID_OFFSET))(avatarId);
		}

		::System::Boolean CheckGroundFlat()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_CHECKGROUNDFLAT_OFFSET))(this);
		}

		::System::Void StartPerform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_STARTPERFORM_OFFSET))(this);
		}

		::PIGNLOBKIEE* GetPetSlotData(::System::Int32 controlAvatarId, ::System::Int32 avatarId)
		{
			return ((::PIGNLOBKIEE*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_GETPETSLOTDATA_OFFSET))(this, controlAvatarId, avatarId);
		}

		::UnityEngine::Vector3 CalcPerformPos(::MoleMole::Battle::Entity* localAvatar, ::System::Int32 avatarId)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_CALCPERFORMPOS_OFFSET))(this, localAvatar, avatarId);
		}

		::System::Void UpdateSyncWait()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_UPDATESYNCWAIT_OFFSET))(this);
		}

		::System::Void PlayAnimTrigger(::MoleMole::Battle::Entity* entity, ::System::String* triggerName)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_PLAYANIMTRIGGER_OFFSET))(this, entity, triggerName);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid SwitchCameraToPerformCenter(::MoleMole::Battle::Entity* localAvatar, ::System::Threading::CancellationToken cancellationToken)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_SWITCHCAMERATOPERFORMCENTER_OFFSET))(this, localAvatar, cancellationToken);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid DelayTriggerAFK(::MoleMole::Battle::Entity* localAvatar, ::System::Threading::CancellationToken cancellationToken)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_DELAYTRIGGERAFK_OFFSET))(this, localAvatar, cancellationToken);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid WaitForLocalAvatarIdleAsync(::MoleMole::Battle::Entity* localAvatar, ::System::Threading::CancellationToken cancellationToken)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_WAITFORLOCALAVATARIDLEASYNC_OFFSET))(this, localAvatar, cancellationToken);
		}

		static ::System::Int32 GetCenterPerformAvatarId(::System::Int32 controlAvatarId)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_GETCENTERPERFORMAVATARID_OFFSET))(controlAvatarId);
		}

		::System::Void RestoreCameraToLocalAvatar(::MoleMole::Battle::Entity* localAvatar)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_RESTORECAMERATOLOCALAVATAR_OFFSET))(this, localAvatar);
		}

		::System::Void StopPerform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM_STOPPERFORM_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}

		::System::Void __base_OnWillDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETIDLEPERFORMSYSTEM___BASE_ONWILLDESTROY_OFFSET))(this);
		}
	};
}
