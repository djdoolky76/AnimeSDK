#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class PIGNLOBKIEE;
namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define MOLEMOLE_COMPANIONPETSYSTEM_ACQUIREPETDATA_OFFSET UNITYSDK_OFFSET(0x1BE88C90)
#define MOLEMOLE_COMPANIONPETSYSTEM_ACTIVATEPETSTRAFFICBLOCK_OFFSET UNITYSDK_OFFSET(0x1BE88A80)
#define MOLEMOLE_COMPANIONPETSYSTEM_CHECKCONDITION_OFFSET UNITYSDK_OFFSET(0x1BE86B10)
#define MOLEMOLE_COMPANIONPETSYSTEM_CHECKCONTROLAVATAR_OFFSET UNITYSDK_OFFSET(0x1BE897E0)
#define MOLEMOLE_COMPANIONPETSYSTEM_CHECKFOLLOWSWITCH_OFFSET UNITYSDK_OFFSET(0x1BE893A0)
#define MOLEMOLE_COMPANIONPETSYSTEM_CHECKHALLSTATUSNORMAL_OFFSET UNITYSDK_OFFSET(0x1BE89920)
#define MOLEMOLE_COMPANIONPETSYSTEM_CHECKMAINCITYPAGEVISIBLE_OFFSET UNITYSDK_OFFSET(0x1BE8A050)
#define MOLEMOLE_COMPANIONPETSYSTEM_CHECKMAINCITYUI_OFFSET UNITYSDK_OFFSET(0x1BE89A20)
#define MOLEMOLE_COMPANIONPETSYSTEM_CHECKMIXEDSTREAMINGPAGEVISIBLE_OFFSET UNITYSDK_OFFSET(0x1BE89D20)
#define MOLEMOLE_COMPANIONPETSYSTEM_CHECKNOTLOADING_OFFSET UNITYSDK_OFFSET(0x1BE892F0)
#define MOLEMOLE_COMPANIONPETSYSTEM_CHECKREQUIREDITEM_OFFSET UNITYSDK_OFFSET(0x1BE89580)
#define MOLEMOLE_COMPANIONPETSYSTEM_CLEANUPALLPETS_OFFSET UNITYSDK_OFFSET(0x1BE86300)
#define MOLEMOLE_COMPANIONPETSYSTEM_COLLECTALIVEPETS_OFFSET UNITYSDK_OFFSET(0x1BE8A330)
#define MOLEMOLE_COMPANIONPETSYSTEM_COLLECTPERFORMPETS_OFFSET UNITYSDK_OFFSET(0x1BE8A570)
#define MOLEMOLE_COMPANIONPETSYSTEM_DEFERBORNOVERLAPRETRY_OFFSET UNITYSDK_OFFSET(0x1BE88650)
#define MOLEMOLE_COMPANIONPETSYSTEM_EVALUATEANDSYNCPETS_OFFSET UNITYSDK_OFFSET(0x1BE856B0)
#define MOLEMOLE_COMPANIONPETSYSTEM_FINDPETBYNPCSUBID_OFFSET UNITYSDK_OFFSET(0x1BE87A20)
#define MOLEMOLE_COMPANIONPETSYSTEM_FORCEDESTROYALLPETS_OFFSET UNITYSDK_OFFSET(0x1BE88FA0)
#define MOLEMOLE_COMPANIONPETSYSTEM_GETALIVEPETBYAVATARID_OFFSET UNITYSDK_OFFSET(0x1BE8A450)
#define MOLEMOLE_COMPANIONPETSYSTEM_GETBORNPOSITIONNEARAVATAR_OFFSET UNITYSDK_OFFSET(0x1BE87AE0)
#define MOLEMOLE_COMPANIONPETSYSTEM_GETHORIZONTALSQRDISTANCE_OFFSET UNITYSDK_OFFSET(0x1BE886F0)
#define MOLEMOLE_COMPANIONPETSYSTEM_ISBORNOVERLAPRETRYREADY_OFFSET UNITYSDK_OFFSET(0x1BE85470)
#define MOLEMOLE_COMPANIONPETSYSTEM_ISBORNPOSITIONOVERLAPPING_OFFSET UNITYSDK_OFFSET(0x1BE880C0)
#define MOLEMOLE_COMPANIONPETSYSTEM_ISCOMPANIONAVATARID_OFFSET UNITYSDK_OFFSET(0x1BE89C30)
#define MOLEMOLE_COMPANIONPETSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1BE84930)
#define MOLEMOLE_COMPANIONPETSYSTEM_ONCONDITIONSOURCECHANGED_OFFSET UNITYSDK_OFFSET(0x1BE86530)
#define MOLEMOLE_COMPANIONPETSYSTEM_ONPETFLOWSETTLED_OFFSET UNITYSDK_OFFSET(0x1BE88F00)
#define MOLEMOLE_COMPANIONPETSYSTEM_ONSCENESWITCHCHANGED_OFFSET UNITYSDK_OFFSET(0x1BE86730)
#define MOLEMOLE_COMPANIONPETSYSTEM_ONSPAWNCONTEXTCHANGED_OFFSET UNITYSDK_OFFSET(0x1BE86580)
#define MOLEMOLE_COMPANIONPETSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1BE85410)
#define MOLEMOLE_COMPANIONPETSYSTEM_ONWILLDESTROY_OFFSET UNITYSDK_OFFSET(0x1BE85810)
#define MOLEMOLE_COMPANIONPETSYSTEM_PURGEINVALIDPETS_OFFSET UNITYSDK_OFFSET(0x1BE88780)
#define MOLEMOLE_COMPANIONPETSYSTEM_RECOVERPETSTRAFFICBLOCK_OFFSET UNITYSDK_OFFSET(0x1BE869A0)
#define MOLEMOLE_COMPANIONPETSYSTEM_REGISTERCONDITIONEVENTS_OFFSET UNITYSDK_OFFSET(0x1BE849A0)
#define MOLEMOLE_COMPANIONPETSYSTEM_RELEASEPETDATA_OFFSET UNITYSDK_OFFSET(0x1BE86900)
#define MOLEMOLE_COMPANIONPETSYSTEM_REQUESTSYNCCREATEPETS_OFFSET UNITYSDK_OFFSET(0x1BE88F60)
#define MOLEMOLE_COMPANIONPETSYSTEM_RESETBORNOVERLAPRETRY_OFFSET UNITYSDK_OFFSET(0x1BE86680)
#define MOLEMOLE_COMPANIONPETSYSTEM_RESTOREALIVEPETSNORMALSTATE_OFFSET UNITYSDK_OFFSET(0x1BE889C0)
#define MOLEMOLE_COMPANIONPETSYSTEM_RUNCREATEFLOW_OFFSET UNITYSDK_OFFSET(0x1BE88DF0)
#define MOLEMOLE_COMPANIONPETSYSTEM_RUNDESTROYFLOW_OFFSET UNITYSDK_OFFSET(0x1BE88E80)
#define MOLEMOLE_COMPANIONPETSYSTEM_SETALLPETSLOOKIK_OFFSET UNITYSDK_OFFSET(0x1BE88FF0)
#define MOLEMOLE_COMPANIONPETSYSTEM_SYNCCREATEPETS_OFFSET UNITYSDK_OFFSET(0x1BE873A0)
#define MOLEMOLE_COMPANIONPETSYSTEM_SYNCDESTROYPETS_OFFSET UNITYSDK_OFFSET(0x1BE878A0)
#define MOLEMOLE_COMPANIONPETSYSTEM_TRYGETNPCSUBIDBYAVATARID_OFFSET UNITYSDK_OFFSET(0x1BE84380)
#define MOLEMOLE_COMPANIONPETSYSTEM_TRYPREPAREPETCREATETARGETS_OFFSET UNITYSDK_OFFSET(0x1BE86D40)
#define MOLEMOLE_COMPANIONPETSYSTEM_UNREGISTERCONDITIONEVENTS_OFFSET UNITYSDK_OFFSET(0x1BE85880)
#define MOLEMOLE_COMPANIONPETSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BE8A8B0)
#define MOLEMOLE_COMPANIONPETSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE8A6D0)
#define MOLEMOLE_COMPANIONPETSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1BE8AA10)
#define MOLEMOLE_COMPANIONPETSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1BE8AAA0)
#define MOLEMOLE_COMPANIONPETSYSTEM___BASE_ONWILLDESTROY_OFFSET UNITYSDK_OFFSET(0x1BE8AB30)

namespace MoleMole
{
	inline static constexpr unsigned int CompanionPetSystem_TypeDefinitionIndex = 87884;

	class CompanionPetSystem
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_BornSideDirections()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(CompanionPetSystem_TypeDefinitionIndex)->GetStaticField(0x498E0);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_COMPANION_AVATAR_IDS()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CompanionPetSystem_TypeDefinitionIndex)->GetStaticField(0x498E8);
		}
		// static const ::System::Single BornSideOffset; // 0x0
		// static const ::System::Single BornOverlapDistance; // 0x0
		// static const ::System::Single BornOverlapRetryDelay; // 0x0
		// static const ::System::Single BornOverlapRetryMoveDistance; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _petCreateTargets; // 0x10
		::System::Collections::Generic::List_1<::PIGNLOBKIEE*>* _petList; // 0x18
		::MoleMole::EntityHandle _bornOverlapRetryAvatar; // 0x20
		::System::Collections::Generic::Stack_1<::PIGNLOBKIEE*>* _dataPool; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _skinIdToNpcSubIdMap; // 0x38
		::System::Boolean _bornOverlapRetryPending; // 0x40
		::System::Boolean _needReevaluate; // 0x41
		::System::Byte _padding0[0x2];
		::System::Int32 _petFlowVersion; // 0x44
		::UnityEngine::Vector3 _bornOverlapRetryAvatarPosition; // 0x48
		::System::Single _bornOverlapRetryTime; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM__CCTOR_OFFSET))();
		}

		::System::Boolean TryGetNpcSubIdByAvatarId(::System::Int32 avatarId, ::System::Int32& npcSubId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_TRYGETNPCSUBIDBYAVATARID_OFFSET))(this, avatarId, npcSubId);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnWillDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_ONWILLDESTROY_OFFSET))(this);
		}

		::System::Void RegisterConditionEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_REGISTERCONDITIONEVENTS_OFFSET))(this);
		}

		::System::Void UnregisterConditionEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_UNREGISTERCONDITIONEVENTS_OFFSET))(this);
		}

		::System::Void OnConditionSourceChanged(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_ONCONDITIONSOURCECHANGED_OFFSET))(this, args);
		}

		::System::Void OnSpawnContextChanged(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_ONSPAWNCONTEXTCHANGED_OFFSET))(this, args);
		}

		::System::Void OnSceneSwitchChanged(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_ONSCENESWITCHCHANGED_OFFSET))(this, args);
		}

		::System::Void EvaluateAndSyncPets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_EVALUATEANDSYNCPETS_OFFSET))(this);
		}

		::System::Boolean TryPreparePetCreateTargets()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_TRYPREPAREPETCREATETARGETS_OFFSET))(this);
		}

		::System::Boolean IsBornPositionOverlapping(::UnityEngine::Vector3 bornPosition, ::MoleMole::Battle::Entity* localAvatar)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_ISBORNPOSITIONOVERLAPPING_OFFSET))(this, bornPosition, localAvatar);
		}

		static ::System::Single GetHorizontalSqrDistance(::UnityEngine::Vector3 lhs, ::UnityEngine::Vector3 rhs)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_GETHORIZONTALSQRDISTANCE_OFFSET))(lhs, rhs);
		}

		::System::Boolean IsBornOverlapRetryReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_ISBORNOVERLAPRETRYREADY_OFFSET))(this);
		}

		::System::Void DeferBornOverlapRetry(::MoleMole::Battle::Entity* localAvatar)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_DEFERBORNOVERLAPRETRY_OFFSET))(this, localAvatar);
		}

		::System::Void ResetBornOverlapRetry()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_RESETBORNOVERLAPRETRY_OFFSET))(this);
		}

		::System::Void SyncCreatePets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_SYNCCREATEPETS_OFFSET))(this);
		}

		::System::Void SyncDestroyPets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_SYNCDESTROYPETS_OFFSET))(this);
		}

		::System::Void PurgeInvalidPets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_PURGEINVALIDPETS_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid RunCreateFlow(::PIGNLOBKIEE* data, ::System::Int32 npcSubId)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::PIGNLOBKIEE*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_RUNCREATEFLOW_OFFSET))(this, data, npcSubId);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid RunDestroyFlow(::PIGNLOBKIEE* data)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::PIGNLOBKIEE*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_RUNDESTROYFLOW_OFFSET))(this, data);
		}

		::System::Void OnPetFlowSettled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_ONPETFLOWSETTLED_OFFSET))(this);
		}

		::System::Void ActivatePetsTrafficBlock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_ACTIVATEPETSTRAFFICBLOCK_OFFSET))(this);
		}

		::System::Void RecoverPetsTrafficBlock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_RECOVERPETSTRAFFICBLOCK_OFFSET))(this);
		}

		::System::Void RequestSyncCreatePets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_REQUESTSYNCCREATEPETS_OFFSET))(this);
		}

		::System::Void ForceDestroyAllPets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_FORCEDESTROYALLPETS_OFFSET))(this);
		}

		::System::Void SetAllPetsLookIK(::System::Boolean active)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_SETALLPETSLOOKIK_OFFSET))(this, active);
		}

		::UnityEngine::Vector3 GetBornPositionNearAvatar(::System::Int32 followSideIndex)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_GETBORNPOSITIONNEARAVATAR_OFFSET))(this, followSideIndex);
		}

		::System::Void RestoreAlivePetsNormalState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_RESTOREALIVEPETSNORMALSTATE_OFFSET))(this);
		}

		::System::Boolean CheckCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_CHECKCONDITION_OFFSET))(this);
		}

		::System::Boolean CheckNotLoading()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_CHECKNOTLOADING_OFFSET))(this);
		}

		::System::Boolean CheckFollowSwitch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_CHECKFOLLOWSWITCH_OFFSET))(this);
		}

		::System::Boolean CheckRequiredItem()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_CHECKREQUIREDITEM_OFFSET))(this);
		}

		::System::Boolean CheckControlAvatar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_CHECKCONTROLAVATAR_OFFSET))(this);
		}

		static ::System::Boolean IsCompanionAvatarId(::System::Int32 avatarId)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_ISCOMPANIONAVATARID_OFFSET))(avatarId);
		}

		::System::Boolean CheckHallStatusNormal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_CHECKHALLSTATUSNORMAL_OFFSET))(this);
		}

		::System::Boolean CheckMainCityUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_CHECKMAINCITYUI_OFFSET))(this);
		}

		::System::Boolean CheckMainCityPageVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_CHECKMAINCITYPAGEVISIBLE_OFFSET))(this);
		}

		::System::Boolean CheckMixedStreamingPageVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_CHECKMIXEDSTREAMINGPAGEVISIBLE_OFFSET))(this);
		}

		::PIGNLOBKIEE* AcquirePetData()
		{
			return ((::PIGNLOBKIEE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_ACQUIREPETDATA_OFFSET))(this);
		}

		::System::Void ReleasePetData(::PIGNLOBKIEE* data)
		{
			return ((::System::Void(*)(::PVOID, ::PIGNLOBKIEE*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_RELEASEPETDATA_OFFSET))(this, data);
		}

		::PIGNLOBKIEE* FindPetByNpcSubId(::System::Int32 npcSubId)
		{
			return ((::PIGNLOBKIEE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_FINDPETBYNPCSUBID_OFFSET))(this, npcSubId);
		}

		::System::Void CollectAlivePets(::System::Collections::Generic::List_1<::PIGNLOBKIEE*>* results)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::PIGNLOBKIEE*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_COLLECTALIVEPETS_OFFSET))(this, results);
		}

		::PIGNLOBKIEE* GetAlivePetByAvatarId(::System::Int32 avatarId)
		{
			return ((::PIGNLOBKIEE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_GETALIVEPETBYAVATARID_OFFSET))(this, avatarId);
		}

		::System::Void CollectPerformPets(::System::Int32 controlAvatarId, ::System::Collections::Generic::List_1<::PIGNLOBKIEE*>* results)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::PIGNLOBKIEE*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_COLLECTPERFORMPETS_OFFSET))(this, controlAvatarId, results);
		}

		::System::Void CleanupAllPets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM_CLEANUPALLPETS_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}

		::System::Void __base_OnWillDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPANIONPETSYSTEM___BASE_ONWILLDESTROY_OFFSET))(this);
		}
	};
}
