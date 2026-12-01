#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOMHAGCJLPI.h"
#include "unitysdk/BDCOIDKCPBO.h"
#include "unitysdk/HFOOFDAAOBE.h"
#include "unitysdk/PDEEIJBMHAK.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/OAPECONEGOJ.h"

class CPANAOBAADF;
class FHGELKCANFD;
class HJHDHIOGGAI;
class IBFOMBGIACD;
class KJKNILLBGMM;
class ONHKHEJMPFC;
namespace MoleMole { class GroupChallengeSubsystem_CustomConditionCallback; }
namespace MoleMole { class GroupChallengeSubsystem_LevelConditionCallback; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_BUILDGROUPCHALLENGEENDCSREQ_OFFSET UNITYSDK_OFFSET(0x15103AB0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_BUILDMULTIPLAYERFLOORCHALLENGEINFOCSNOTIFY_OFFSET UNITYSDK_OFFSET(0x151029E0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_BUILDMULTIPLAYERGROUPCHALLENGEINFOCSNOTIFY_OFFSET UNITYSDK_OFFSET(0x15102DF0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_CANCELGROUPCHALLENGEBYID_OFFSET UNITYSDK_OFFSET(0x15105AD0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_FINISHGROUPCHALLENGEBYID_OFFSET UNITYSDK_OFFSET(0x15105CD0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_HANDLEEVTLEVELCONDITION_OFFSET UNITYSDK_OFFSET(0x151048C0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_MAPPINGFLAGSTOREPORTREASON_OFFSET UNITYSDK_OFFSET(0x15103980)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONCHALLENGEBEGIN_OFFSET UNITYSDK_OFFSET(0x15103CE0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONCHALLENGECANCEL_OFFSET UNITYSDK_OFFSET(0x15103900)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONCHALLENGEEND_OFFSET UNITYSDK_OFFSET(0x15103290)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONCHALLENGEFINISH_OFFSET UNITYSDK_OFFSET(0x15103200)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONCHALLENGEPROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0x151026C0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15104D80)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x15104850)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x15104F60)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_REGISTERCUSTOMCHALLENGECONDITION_OFFSET UNITYSDK_OFFSET(0x15103E10)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x151043B0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_REGISTERGROUPCHALLENGE_OFFSET UNITYSDK_OFFSET(0x151056A0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_REGISTERLEVELCONDITION_OFFSET UNITYSDK_OFFSET(0x151049F0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_TRIGGERCUSTOMCHALLENGECONDITION_OFFSET UNITYSDK_OFFSET(0x15104240)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_TRYGETGROUPCHALLENGERECORD_1_OFFSET UNITYSDK_OFFSET(0x15105590)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_TRYGETGROUPCHALLENGERECORD_2_OFFSET UNITYSDK_OFFSET(0x15105DE0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_TRYGETGROUPCHALLENGERECORD_3_OFFSET UNITYSDK_OFFSET(0x151059C0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_TRYGETGROUPCHALLENGERECORD_OFFSET UNITYSDK_OFFSET(0x151054B0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_UNREGISTERCUSTOMCHALLENGECONDITION_OFFSET UNITYSDK_OFFSET(0x15104040)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15104670)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM_UNREGISTERLEVELCONDITION_OFFSET UNITYSDK_OFFSET(0x15104BD0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15106040)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x15105EE0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15106080)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x15106110)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x151061A0)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15106230)
#define MOLEMOLE_GROUPCHALLENGESUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x151062C0)

namespace MoleMole
{
	inline static constexpr unsigned int GroupChallengeSubsystem_TypeDefinitionIndex = 85058;

	class GroupChallengeSubsystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GroupChallengeSubsystem_TypeDefinitionIndex)->GetStaticField(0x15D70);
		}
		::System::Collections::Generic::Dictionary_2<::HFOOFDAAOBE, ::System::Object*>* _callbackMap; // 0x10
		::System::Collections::Generic::List_1<::KJKNILLBGMM*>* _challengeRecords; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _levelConditionCallbackMap; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void OnChallengeProgressChanged(::KJKNILLBGMM* challenge)
		{
			return ((::System::Void(*)(::PVOID, ::KJKNILLBGMM*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONCHALLENGEPROGRESSCHANGED_OFFSET))(this, challenge);
		}

		::System::Void OnChallengeFinish(::KJKNILLBGMM* challenge, ::System::Boolean result, ::BDCOIDKCPBO flags, ::AOMHAGCJLPI reason)
		{
			return ((::System::Void(*)(::PVOID, ::KJKNILLBGMM*, ::System::Boolean, ::BDCOIDKCPBO, ::AOMHAGCJLPI))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONCHALLENGEFINISH_OFFSET))(this, challenge, result, flags, reason);
		}

		::System::Void OnChallengeCancel(::KJKNILLBGMM* challenge, ::BDCOIDKCPBO flags, ::AOMHAGCJLPI reason)
		{
			return ((::System::Void(*)(::PVOID, ::KJKNILLBGMM*, ::BDCOIDKCPBO, ::AOMHAGCJLPI))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONCHALLENGECANCEL_OFFSET))(this, challenge, flags, reason);
		}

		::System::Void OnChallengeEnd(::KJKNILLBGMM* challenge, ::System::Boolean isSuccess, ::BDCOIDKCPBO endFlag, ::AOMHAGCJLPI reason)
		{
			return ((::System::Void(*)(::PVOID, ::KJKNILLBGMM*, ::System::Boolean, ::BDCOIDKCPBO, ::AOMHAGCJLPI))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONCHALLENGEEND_OFFSET))(this, challenge, isSuccess, endFlag, reason);
		}

		::System::Void OnChallengeBegin(::KJKNILLBGMM* challenge)
		{
			return ((::System::Void(*)(::PVOID, ::KJKNILLBGMM*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONCHALLENGEBEGIN_OFFSET))(this, challenge);
		}

		::FHGELKCANFD* BuildMultiPlayerGroupChallengeInfoCsNotify(::KJKNILLBGMM* challenge, ::PDEEIJBMHAK state)
		{
			return ((::FHGELKCANFD*(*)(::PVOID, ::KJKNILLBGMM*, ::PDEEIJBMHAK))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_BUILDMULTIPLAYERGROUPCHALLENGEINFOCSNOTIFY_OFFSET))(this, challenge, state);
		}

		::IBFOMBGIACD* BuildMultiPlayerFloorChallengeInfoCsNotify(::KJKNILLBGMM* challenge, ::PDEEIJBMHAK state)
		{
			return ((::IBFOMBGIACD*(*)(::PVOID, ::KJKNILLBGMM*, ::PDEEIJBMHAK))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_BUILDMULTIPLAYERFLOORCHALLENGEINFOCSNOTIFY_OFFSET))(this, challenge, state);
		}

		::AOMHAGCJLPI MappingFlagsToReportReason(::BDCOIDKCPBO flags, ::AOMHAGCJLPI overrideReason)
		{
			return ((::AOMHAGCJLPI(*)(::PVOID, ::BDCOIDKCPBO, ::AOMHAGCJLPI))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_MAPPINGFLAGSTOREPORTREASON_OFFSET))(this, flags, overrideReason);
		}

		::ONHKHEJMPFC* BuildGroupChallengeEndCsReq(::KJKNILLBGMM* challenge, ::System::Boolean isSuccess, ::AOMHAGCJLPI endReportReason)
		{
			return ((::ONHKHEJMPFC*(*)(::PVOID, ::KJKNILLBGMM*, ::System::Boolean, ::AOMHAGCJLPI))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_BUILDGROUPCHALLENGEENDCSREQ_OFFSET))(this, challenge, isSuccess, endReportReason);
		}

		::System::Void RegisterCustomChallengeCondition(::System::UInt32 groupID, ::System::Int32 conditionID, ::MoleMole::GroupChallengeSubsystem_CustomConditionCallback* triggerCallback)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::MoleMole::GroupChallengeSubsystem_CustomConditionCallback*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_REGISTERCUSTOMCHALLENGECONDITION_OFFSET))(this, groupID, conditionID, triggerCallback);
		}

		::System::Void UnregisterCustomChallengeCondition(::System::UInt32 groupID, ::System::Int32 conditionID, ::MoleMole::GroupChallengeSubsystem_CustomConditionCallback* triggerCallback)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::MoleMole::GroupChallengeSubsystem_CustomConditionCallback*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_UNREGISTERCUSTOMCHALLENGECONDITION_OFFSET))(this, groupID, conditionID, triggerCallback);
		}

		::System::Void TriggerCustomChallengeCondition(::System::UInt32 groupID, ::System::Int32 conditionID, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_TRIGGERCUSTOMCHALLENGECONDITION_OFFSET))(this, groupID, conditionID, count);
		}

		::System::Void RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void OnEventFromAnyone(::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONEVENTFROMANYONE_OFFSET))(this, evt);
		}

		::System::Void RegisterLevelCondition(::System::Int32 levelConditionID, ::MoleMole::GroupChallengeSubsystem_LevelConditionCallback* triggerCallback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::GroupChallengeSubsystem_LevelConditionCallback*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_REGISTERLEVELCONDITION_OFFSET))(this, levelConditionID, triggerCallback);
		}

		::System::Void UnregisterLevelCondition(::System::Int32 levelConditionID, ::MoleMole::GroupChallengeSubsystem_LevelConditionCallback* triggerCallback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::GroupChallengeSubsystem_LevelConditionCallback*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_UNREGISTERLEVELCONDITION_OFFSET))(this, levelConditionID, triggerCallback);
		}

		::System::Void HandleEvtLevelCondition(::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_HANDLEEVTLEVELCONDITION_OFFSET))(this, evt);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Boolean TryGetGroupChallengeRecord(::System::UInt32 groupID, ::KJKNILLBGMM*& challengeRecord, ::System::Int32& index)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::KJKNILLBGMM*&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_TRYGETGROUPCHALLENGERECORD_OFFSET))(this, groupID, challengeRecord, index);
		}

		::System::Boolean TryGetGroupChallengeRecord_1(::System::UInt32 groupID, ::System::Int32 challengeID, ::KJKNILLBGMM*& challengeRecord, ::System::Int32& index)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32, ::KJKNILLBGMM*&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_TRYGETGROUPCHALLENGERECORD_1_OFFSET))(this, groupID, challengeID, challengeRecord, index);
		}

		::System::Void RegisterGroupChallenge(::System::UInt32 groupID, ::System::Int32 challengeID, ::CPANAOBAADF* buildContext)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::CPANAOBAADF*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_REGISTERGROUPCHALLENGE_OFFSET))(this, groupID, challengeID, buildContext);
		}

		::System::Void CancelGroupChallengeByID(::System::UInt32 groupID, ::System::Int32 challengeID, ::BDCOIDKCPBO flags)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::BDCOIDKCPBO))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_CANCELGROUPCHALLENGEBYID_OFFSET))(this, groupID, challengeID, flags);
		}

		::System::Void FinishGroupChallengeByID(::System::UInt32 groupID, ::System::Int32 challengeID, ::System::Boolean isSuccess, ::BDCOIDKCPBO flags, ::AOMHAGCJLPI reason)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Boolean, ::BDCOIDKCPBO, ::AOMHAGCJLPI))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_FINISHGROUPCHALLENGEBYID_OFFSET))(this, groupID, challengeID, isSuccess, flags, reason);
		}

		::System::Boolean TryGetGroupChallengeRecord_2(::System::UInt32 groupID, ::OAPECONEGOJ& challengeHandle)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::OAPECONEGOJ&))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_TRYGETGROUPCHALLENGERECORD_2_OFFSET))(this, groupID, challengeHandle);
		}

		::System::Boolean TryGetGroupChallengeRecord_3(::System::UInt32 groupID, ::System::Int32 challengeID, ::OAPECONEGOJ& challengeHandle)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32, ::OAPECONEGOJ&))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM_TRYGETGROUPCHALLENGERECORD_3_OFFSET))(this, groupID, challengeID, challengeHandle);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnEventFromAnyone(::HJHDHIOGGAI* P0)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET))(this, P0);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}

		::System::Void __base_RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void __base_UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGESUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}
	};
}
