#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPMMFBEDELJ.h"
#include "unitysdk/KKCMDLBBGGP.h"
#include "unitysdk/ONLKCNNAGKP.h"
#include "unitysdk/MoleMole/InteractionPointSubsystem_CollectedPoint.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BLKFKJMIKMI;
namespace MoleMole { class InteractionPointSubsystem_CommonSkillSlot; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_APPLYCANDIDATEVISIBILITYTOSOURCES_OFFSET UNITYSDK_OFFSET(0x1AD400D0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_APPLYCANDIDATEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x1AD3F680)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_CANUSECOMMONSKILLBUTTON_OFFSET UNITYSDK_OFFSET(0x1AD408B0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_CANUSESOURCEINPUT_OFFSET UNITYSDK_OFFSET(0x1AD411B0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_CLEARCURRENTPOINT_OFFSET UNITYSDK_OFFSET(0x1AD3FC90)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_COLLECTCANDIDATES_OFFSET UNITYSDK_OFFSET(0x1AD41570)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_FINDCOMMONSKILLSLOT_OFFSET UNITYSDK_OFFSET(0x1AD40920)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_FINDSOURCEINDEX_1_OFFSET UNITYSDK_OFFSET(0x1AD3F5F0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_FINDSOURCEINDEX_OFFSET UNITYSDK_OFFSET(0x1AD3F560)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_GET_CURRENTPOINT_OFFSET UNITYSDK_OFFSET(0x1AD40D90)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_GET_CURRENTSOURCETYPE_OFFSET UNITYSDK_OFFSET(0x1AD40D80)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_GET_HASCURRENTPOINT_OFFSET UNITYSDK_OFFSET(0x1AD40D70)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_GET_HASSHOWONLYSOURCE_OFFSET UNITYSDK_OFFSET(0x1AD40040)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_GET_ISSELECTIONLOCKED_OFFSET UNITYSDK_OFFSET(0x1AD40DB0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_GET_SHOWONLYSOURCETYPE_OFFSET UNITYSDK_OFFSET(0x1AD40050)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_HIDESOURCE_OFFSET UNITYSDK_OFFSET(0x1AD40250)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISARBITRATEDCOMMONSKILL_OFFSET UNITYSDK_OFFSET(0x1AD40C60)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISCANDIDATESVISIBLE_OFFSET UNITYSDK_OFFSET(0x1AD40580)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISCOMMONSKILLBUTTONUSABLE_OFFSET UNITYSDK_OFFSET(0x1AD407E0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISCURRENTPOINT_OFFSET UNITYSDK_OFFSET(0x1AD40E20)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISCURRENTSOURCE_OFFSET UNITYSDK_OFFSET(0x1AD40DC0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISHIGHERPRIORITY_OFFSET UNITYSDK_OFFSET(0x1AD42370)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISSOURCEGRANTED_OFFSET UNITYSDK_OFFSET(0x1AD40B80)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISSOURCEHIDDEN_OFFSET UNITYSDK_OFFSET(0x1AD404F0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_MANHATTANDISTANCE_OFFSET UNITYSDK_OFFSET(0x1AD422D0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_NOTIFYSELECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x1AD42050)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1AD3FAF0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ONPOSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1AD41310)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_REFRESHCANDIDATEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x1AD40380)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_REFRESH_OFFSET UNITYSDK_OFFSET(0x1AD413A0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_REGISTERSOURCE_OFFSET UNITYSDK_OFFSET(0x1AD3F270)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_REGISTER_OFFSET UNITYSDK_OFFSET(0x1AD3F3C0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_REMOVECANDIDATES_OFFSET UNITYSDK_OFFSET(0x1AD3FE90)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_REQUESTCOMMONSKILL_OFFSET UNITYSDK_OFFSET(0x1AD40670)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_RESETCURRENTPOINT_OFFSET UNITYSDK_OFFSET(0x1AD3FE30)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SETCOMMONSKILLREQUESTED_OFFSET UNITYSDK_OFFSET(0x1AD40700)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SHOULDSHOWCANDIDATES_OFFSET UNITYSDK_OFFSET(0x1AD405D0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SHOWALL_OFFSET UNITYSDK_OFFSET(0x1AD40180)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SHOWONLY_OFFSET UNITYSDK_OFFSET(0x1AD40060)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SHOWSOURCE_OFFSET UNITYSDK_OFFSET(0x1AD40400)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SYNCCOMMONSKILLS_OFFSET UNITYSDK_OFFSET(0x1AD3F7A0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SYNCCOMMONSKILL_OFFSET UNITYSDK_OFFSET(0x1AD409B0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_TRYFINDBESTPOINT_OFFSET UNITYSDK_OFFSET(0x1AD41E10)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_TRYGETSOURCE_OFFSET UNITYSDK_OFFSET(0x1AD3FF40)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_TRYINTERACT_OFFSET UNITYSDK_OFFSET(0x1AD40FE0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_TRYLOCKSELECTION_OFFSET UNITYSDK_OFFSET(0x1AD41200)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_TRYROUTESOURCEINPUT_OFFSET UNITYSDK_OFFSET(0x1AD40EC0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_UNLOCKSELECTION_OFFSET UNITYSDK_OFFSET(0x1AD412B0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_UNREGISTERAT_OFFSET UNITYSDK_OFFSET(0x1AD3F8F0)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1AD3F830)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD42430)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1AD42650)
#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM___BASE_ONPOSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1AD426E0)

namespace MoleMole
{
	inline static constexpr unsigned int InteractionPointSubsystem_TypeDefinitionIndex = 85963;

	class InteractionPointSubsystem
	{
	public:
		// static const ::System::Int32 CommonSkillPriority = 0x63; // 0x0
		::Il2CppArray<::System::Object*>* _commonSkillSlots; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* _candidates; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _sources; // 0x20
		::System::Collections::Generic::List_1<::GPMMFBEDELJ>* _sourceResults; // 0x28
		::System::Collections::Generic::HashSet_1<::KKCMDLBBGGP>* _hiddenSources; // 0x30
		::System::Object* _selectionLockOwner; // 0x38
		::KKCMDLBBGGP _currentSourceType; // 0x40
		::System::Byte _padding0[0x4];
		::GPMMFBEDELJ _currentPoint; // 0x48
		::KKCMDLBBGGP _showOnlySourceType; // 0x60
		::System::Boolean _hasShowOnlySource; // 0x64
		::System::Boolean _hasCurrentPoint; // 0x65

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Boolean RegisterSource(::KKCMDLBBGGP sourceType, ::BLKFKJMIKMI* source)
		{
			return ((::System::Boolean(*)(::KKCMDLBBGGP, ::BLKFKJMIKMI*))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_REGISTERSOURCE_OFFSET))(sourceType, source);
		}

		::System::Boolean Register(::KKCMDLBBGGP sourceType, ::BLKFKJMIKMI* source)
		{
			return ((::System::Boolean(*)(::PVOID, ::KKCMDLBBGGP, ::BLKFKJMIKMI*))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_REGISTER_OFFSET))(this, sourceType, source);
		}

		::System::Boolean Unregister(::BLKFKJMIKMI* source)
		{
			return ((::System::Boolean(*)(::PVOID, ::BLKFKJMIKMI*))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_UNREGISTER_OFFSET))(this, source);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean UnregisterAt(::System::Int32 sourceIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_UNREGISTERAT_OFFSET))(this, sourceIndex);
		}

		::System::Int32 FindSourceIndex(::BLKFKJMIKMI* source)
		{
			return ((::System::Int32(*)(::PVOID, ::BLKFKJMIKMI*))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_FINDSOURCEINDEX_OFFSET))(this, source);
		}

		::System::Int32 FindSourceIndex_1(::KKCMDLBBGGP sourceType)
		{
			return ((::System::Int32(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_FINDSOURCEINDEX_1_OFFSET))(this, sourceType);
		}

		::System::Boolean TryGetSource(::KKCMDLBBGGP sourceType, ::BLKFKJMIKMI*& source)
		{
			return ((::System::Boolean(*)(::PVOID, ::KKCMDLBBGGP, ::BLKFKJMIKMI*&))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_TRYGETSOURCE_OFFSET))(this, sourceType, source);
		}

		::System::Boolean get_HasShowOnlySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_GET_HASSHOWONLYSOURCE_OFFSET))(this);
		}

		::KKCMDLBBGGP get_ShowOnlySourceType()
		{
			return ((::KKCMDLBBGGP(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_GET_SHOWONLYSOURCETYPE_OFFSET))(this);
		}

		::System::Void ShowOnly(::KKCMDLBBGGP sourceType)
		{
			return ((::System::Void(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SHOWONLY_OFFSET))(this, sourceType);
		}

		::System::Void ShowAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SHOWALL_OFFSET))(this);
		}

		::System::Void HideSource(::KKCMDLBBGGP sourceType)
		{
			return ((::System::Void(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_HIDESOURCE_OFFSET))(this, sourceType);
		}

		::System::Void ShowSource(::KKCMDLBBGGP sourceType)
		{
			return ((::System::Void(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SHOWSOURCE_OFFSET))(this, sourceType);
		}

		::System::Boolean IsSourceHidden(::KKCMDLBBGGP sourceType)
		{
			return ((::System::Boolean(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISSOURCEHIDDEN_OFFSET))(this, sourceType);
		}

		::System::Boolean IsCandidatesVisible(::KKCMDLBBGGP sourceType)
		{
			return ((::System::Boolean(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISCANDIDATESVISIBLE_OFFSET))(this, sourceType);
		}

		::System::Void RefreshCandidateVisibility(::KKCMDLBBGGP sourceType)
		{
			return ((::System::Void(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_REFRESHCANDIDATEVISIBILITY_OFFSET))(this, sourceType);
		}

		::System::Boolean ShouldShowCandidates(::KKCMDLBBGGP sourceType)
		{
			return ((::System::Boolean(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SHOULDSHOWCANDIDATES_OFFSET))(this, sourceType);
		}

		::System::Void ApplyCandidateVisibilityToSources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_APPLYCANDIDATEVISIBILITYTOSOURCES_OFFSET))(this);
		}

		::System::Void ApplyCandidateVisibility(::KKCMDLBBGGP sourceType, ::BLKFKJMIKMI* source)
		{
			return ((::System::Void(*)(::PVOID, ::KKCMDLBBGGP, ::BLKFKJMIKMI*))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_APPLYCANDIDATEVISIBILITY_OFFSET))(this, sourceType, source);
		}

		static ::System::Void RequestCommonSkill(::KKCMDLBBGGP sourceType, ::System::Boolean requested)
		{
			return ((::System::Void(*)(::KKCMDLBBGGP, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_REQUESTCOMMONSKILL_OFFSET))(sourceType, requested);
		}

		static ::System::Boolean IsCommonSkillButtonUsable(::KKCMDLBBGGP sourceType, ::System::Boolean sourceAvailable)
		{
			return ((::System::Boolean(*)(::KKCMDLBBGGP, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISCOMMONSKILLBUTTONUSABLE_OFFSET))(sourceType, sourceAvailable);
		}

		::System::Void SetCommonSkillRequested(::KKCMDLBBGGP sourceType, ::System::Boolean requested)
		{
			return ((::System::Void(*)(::PVOID, ::KKCMDLBBGGP, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SETCOMMONSKILLREQUESTED_OFFSET))(this, sourceType, requested);
		}

		::System::Boolean CanUseCommonSkillButton(::KKCMDLBBGGP sourceType, ::System::Boolean sourceAvailable)
		{
			return ((::System::Boolean(*)(::PVOID, ::KKCMDLBBGGP, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_CANUSECOMMONSKILLBUTTON_OFFSET))(this, sourceType, sourceAvailable);
		}

		::System::Void SyncCommonSkills()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SYNCCOMMONSKILLS_OFFSET))(this);
		}

		::System::Void SyncCommonSkill(::MoleMole::InteractionPointSubsystem_CommonSkillSlot* slot)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InteractionPointSubsystem_CommonSkillSlot*))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SYNCCOMMONSKILL_OFFSET))(this, slot);
		}

		::System::Boolean IsArbitratedCommonSkill(::ONLKCNNAGKP skillType)
		{
			return ((::System::Boolean(*)(::PVOID, ::ONLKCNNAGKP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISARBITRATEDCOMMONSKILL_OFFSET))(this, skillType);
		}

		::MoleMole::InteractionPointSubsystem_CommonSkillSlot* FindCommonSkillSlot(::KKCMDLBBGGP sourceType)
		{
			return ((::MoleMole::InteractionPointSubsystem_CommonSkillSlot*(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_FINDCOMMONSKILLSLOT_OFFSET))(this, sourceType);
		}

		::System::Boolean get_HasCurrentPoint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_GET_HASCURRENTPOINT_OFFSET))(this);
		}

		::KKCMDLBBGGP get_CurrentSourceType()
		{
			return ((::KKCMDLBBGGP(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_GET_CURRENTSOURCETYPE_OFFSET))(this);
		}

		::GPMMFBEDELJ get_CurrentPoint()
		{
			return ((::GPMMFBEDELJ(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_GET_CURRENTPOINT_OFFSET))(this);
		}

		::System::Boolean get_IsSelectionLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_GET_ISSELECTIONLOCKED_OFFSET))(this);
		}

		::System::Boolean IsCurrentSource(::KKCMDLBBGGP sourceType)
		{
			return ((::System::Boolean(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISCURRENTSOURCE_OFFSET))(this, sourceType);
		}

		::System::Boolean IsCurrentPoint(::KKCMDLBBGGP sourceType, ::System::UInt64 pointId)
		{
			return ((::System::Boolean(*)(::PVOID, ::KKCMDLBBGGP, ::System::UInt64))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISCURRENTPOINT_OFFSET))(this, sourceType, pointId);
		}

		::System::Boolean TryRouteSourceInput(::KKCMDLBBGGP sourceType)
		{
			return ((::System::Boolean(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_TRYROUTESOURCEINPUT_OFFSET))(this, sourceType);
		}

		::System::Boolean CanUseSourceInput(::KKCMDLBBGGP sourceType)
		{
			return ((::System::Boolean(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_CANUSESOURCEINPUT_OFFSET))(this, sourceType);
		}

		::System::Boolean IsSourceGranted(::KKCMDLBBGGP sourceType)
		{
			return ((::System::Boolean(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISSOURCEGRANTED_OFFSET))(this, sourceType);
		}

		::System::Boolean TryLockSelection(::KKCMDLBBGGP sourceType, ::System::Object* owner)
		{
			return ((::System::Boolean(*)(::PVOID, ::KKCMDLBBGGP, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_TRYLOCKSELECTION_OFFSET))(this, sourceType, owner);
		}

		::System::Void UnlockSelection(::System::Object* owner)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_UNLOCKSELECTION_OFFSET))(this, owner);
		}

		::System::Boolean TryInteract()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_TRYINTERACT_OFFSET))(this);
		}

		::System::Void OnPostLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ONPOSTLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_REFRESH_OFFSET))(this);
		}

		::System::Void CollectCandidates()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_COLLECTCANDIDATES_OFFSET))(this);
		}

		::System::Boolean TryFindBestPoint(::MoleMole::InteractionPointSubsystem_CollectedPoint& bestPoint)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InteractionPointSubsystem_CollectedPoint&))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_TRYFINDBESTPOINT_OFFSET))(this, bestPoint);
		}

		static ::System::Single ManhattanDistance(::UnityEngine::Vector3 a, ::UnityEngine::Vector3 b)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_MANHATTANDISTANCE_OFFSET))(a, b);
		}

		static ::System::Boolean IsHigherPriority(::MoleMole::InteractionPointSubsystem_CollectedPoint& candidate, ::MoleMole::InteractionPointSubsystem_CollectedPoint& current)
		{
			return ((::System::Boolean(*)(::MoleMole::InteractionPointSubsystem_CollectedPoint&, ::MoleMole::InteractionPointSubsystem_CollectedPoint&))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_ISHIGHERPRIORITY_OFFSET))(candidate, current);
		}

		::System::Void NotifySelectionChanged(::System::Boolean hadOldPoint, ::KKCMDLBBGGP oldSourceType, ::System::UInt64 oldPointId, ::System::Boolean hasNewPoint, ::MoleMole::InteractionPointSubsystem_CollectedPoint& newPoint)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::KKCMDLBBGGP, ::System::UInt64, ::System::Boolean, ::MoleMole::InteractionPointSubsystem_CollectedPoint&))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_NOTIFYSELECTIONCHANGED_OFFSET))(this, hadOldPoint, oldSourceType, oldPointId, hasNewPoint, newPoint);
		}

		::System::Void ClearCurrentPoint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_CLEARCURRENTPOINT_OFFSET))(this);
		}

		::System::Void ResetCurrentPoint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_RESETCURRENTPOINT_OFFSET))(this);
		}

		::System::Void RemoveCandidates(::KKCMDLBBGGP sourceType)
		{
			return ((::System::Void(*)(::PVOID, ::KKCMDLBBGGP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_REMOVECANDIDATES_OFFSET))(this, sourceType);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnPostLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM___BASE_ONPOSTLATEUPDATE_OFFSET))(this, P0);
		}
	};
}
