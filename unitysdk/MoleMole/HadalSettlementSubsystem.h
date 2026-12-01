#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBGBMJOGMKH.h"
#include "unitysdk/LACDBELJLHP.h"
#include "unitysdk/LBHMCNBBDJG.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/HadalSettlementSubsystem_HadalPostSettlementAction.h"
#include "unitysdk/MoleMole/HadalSettlementSubsystem_SettlementPhase.h"
#include "unitysdk/System/Nullable_1.h"

class AGNEIAEDJAK;
class AKLGHPMENAL;
class CMIIFPHJMEJ;
class DGDGCIIGGCO;
class DJIBBKGJAGB;
class ENIDGAPGBJO;
class FNMGOODDBBO;
class IAPKJEGAJEK;
class MNNCKOFOFOH;
class OJFFHEJFHKL;
namespace MoleMole { class HadalCountDownSubsystem; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_ADDBATTLERANKRECORDS_OFFSET UNITYSDK_OFFSET(0x151177E0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_BEGINDUNGEONEND_OFFSET UNITYSDK_OFFSET(0x15118EB0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_BUILDENDBIGSCENEDUNGEONREQUEST_OFFSET UNITYSDK_OFFSET(0x151179A0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_BUILDHADALFIGHTRESULT_OFFSET UNITYSDK_OFFSET(0x15115F40)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_BUILDROOMSETTLEMENTREQUEST_OFFSET UNITYSDK_OFFSET(0x15116420)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_BUILDSETTLEMENTDATA_OFFSET UNITYSDK_OFFSET(0x151157A0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_CAPTUREBATTLESTATISTICS_OFFSET UNITYSDK_OFFSET(0x151174D0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_CLEANUPTIMEOUTPRESENTATION_OFFSET UNITYSDK_OFFSET(0x151180D0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_DECORATEDUNGEONENDRESULT_OFFSET UNITYSDK_OFFSET(0x151191B0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_EXECUTEPOSTSETTLEMENTACTION_OFFSET UNITYSDK_OFFSET(0x151189F0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLBATTLERANKDETAIL_OFFSET UNITYSDK_OFFSET(0x15117060)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLCHALLENGERESULTS_OFFSET UNITYSDK_OFFSET(0x15116AB0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLCOMMONBATTLEFIELDS_OFFSET UNITYSDK_OFFSET(0x15116770)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLCONDITIONSTATISTICS_OFFSET UNITYSDK_OFFSET(0x15116890)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLDUNGEONENDREQUEST_OFFSET UNITYSDK_OFFSET(0x15119010)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLFIGHTITEMS_OFFSET UNITYSDK_OFFSET(0x151172D0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLFINISHEDQUESTS_OFFSET UNITYSDK_OFFSET(0x15116E00)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLOFFLINEVERIFYVALUE_OFFSET UNITYSDK_OFFSET(0x15117640)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_GET_ISFIGHTING_OFFSET UNITYSDK_OFFSET(0x15117BF0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_GET_ISWAITINGFORTIMEOUT_OFFSET UNITYSDK_OFFSET(0x15117C00)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_GET_SETTLEMENTDATA_OFFSET UNITYSDK_OFFSET(0x15117BD0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_ONHADALSETTINGUPDATED_OFFSET UNITYSDK_OFFSET(0x15118170)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15117C10)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_REQUESTDUNGEONSETTLEMENT_OFFSET UNITYSDK_OFFSET(0x15115D60)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_REQUESTEXIT_OFFSET UNITYSDK_OFFSET(0x151183E0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_REQUESTPOSTSETTLEMENTACTION_OFFSET UNITYSDK_OFFSET(0x15118260)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_REQUESTREBEGIN_OFFSET UNITYSDK_OFFSET(0x15118210)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_RESOLVERANK_OFFSET UNITYSDK_OFFSET(0x15115AB0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_SENDROOMSETTLEMENT_OFFSET UNITYSDK_OFFSET(0x15116590)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_SET_SETTLEMENTDATA_OFFSET UNITYSDK_OFFSET(0x15117BE0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_TRYBEGINTIMEOUTPERFORM_OFFSET UNITYSDK_OFFSET(0x151192A0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_TRYCOMPLETETIMEOUTANDTHEN_OFFSET UNITYSDK_OFFSET(0x15118430)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_TRYGIVEUPANDTHEN_OFFSET UNITYSDK_OFFSET(0x151186C0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_TRYPREPARESETTLEMENT_OFFSET UNITYSDK_OFFSET(0x15118A70)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_TRYRESOLVEHADALBATTLEID_OFFSET UNITYSDK_OFFSET(0x15115B30)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15117F00)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x151197B0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x151197D0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x15119860)

namespace MoleMole
{
	inline static constexpr unsigned int HadalSettlementSubsystem_TypeDefinitionIndex = 79554;

	class HadalSettlementSubsystem
	{
	public:
		::FNMGOODDBBO* _SettlementData_k__BackingField; // 0x10
		::ENIDGAPGBJO* _context; // 0x18
		::AGNEIAEDJAK* _timeoutDungeonRequest; // 0x20
		::IAPKJEGAJEK* _timeoutRoomRequest; // 0x28
		::DGDGCIIGGCO* _dungeonEndFightResult; // 0x30
		::MoleMole::HadalCountDownSubsystem* _countDownSubsystem; // 0x38
		::MoleMole::HadalSettlementSubsystem_SettlementPhase _phase; // 0x40
		::System::Boolean _graphicSettingsChanged; // 0x44
		::System::Byte _padding0[0x3];
		::System::Int32 _dungeonEndBattleId; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM__CTOR_OFFSET))(this);
		}

		::FNMGOODDBBO* BuildSettlementData(::ENIDGAPGBJO* context, ::LACDBELJLHP reason, ::System::Boolean success, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType performType)
		{
			return ((::FNMGOODDBBO*(*)(::PVOID, ::ENIDGAPGBJO*, ::LACDBELJLHP, ::System::Boolean, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_BUILDSETTLEMENTDATA_OFFSET))(this, context, reason, success, performType);
		}

		::MoleMole::Level::RatingType ResolveRank(::System::Int32 score, ::System::Int32 thresholdB, ::System::Int32 thresholdA, ::System::Int32 thresholdS)
		{
			return ((::MoleMole::Level::RatingType(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_RESOLVERANK_OFFSET))(this, score, thresholdB, thresholdA, thresholdS);
		}

		::System::Boolean TryResolveHadalBattleId(::System::Int32& battleId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_TRYRESOLVEHADALBATTLEID_OFFSET))(this, battleId);
		}

		::System::Void RequestDungeonSettlement(::System::Int32 battleId, ::FNMGOODDBBO* data, ::System::Action* onSettled)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::FNMGOODDBBO*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_REQUESTDUNGEONSETTLEMENT_OFFSET))(this, battleId, data, onSettled);
		}

		::System::Void SendRoomSettlement(::IAPKJEGAJEK* request)
		{
			return ((::System::Void(*)(::PVOID, ::IAPKJEGAJEK*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_SENDROOMSETTLEMENT_OFFSET))(this, request);
		}

		::DGDGCIIGGCO* BuildHadalFightResult(::System::Int32 battleId, ::FNMGOODDBBO* data)
		{
			return ((::DGDGCIIGGCO*(*)(::PVOID, ::System::Int32, ::FNMGOODDBBO*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_BUILDHADALFIGHTRESULT_OFFSET))(this, battleId, data);
		}

		::System::Void FillOfflineVerifyValue(::DGDGCIIGGCO* fightResult)
		{
			return ((::System::Void(*)(::PVOID, ::DGDGCIIGGCO*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLOFFLINEVERIFYVALUE_OFFSET))(this, fightResult);
		}

		::CMIIFPHJMEJ* CaptureBattleStatistics(::System::Int32 battleId, ::System::Int32 fightResult, ::System::Int32 ranking, ::System::Boolean resetFpsRecord)
		{
			return ((::CMIIFPHJMEJ*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_CAPTUREBATTLESTATISTICS_OFFSET))(this, battleId, fightResult, ranking, resetFpsRecord);
		}

		::IAPKJEGAJEK* BuildRoomSettlementRequest(::DGDGCIIGGCO* snapshot, ::FBGBMJOGMKH endFightType, ::System::Nullable_1<::System::Int32> elapsedSeconds)
		{
			return ((::IAPKJEGAJEK*(*)(::PVOID, ::DGDGCIIGGCO*, ::FBGBMJOGMKH, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_BUILDROOMSETTLEMENTREQUEST_OFFSET))(this, snapshot, endFightType, elapsedSeconds);
		}

		::System::Void AddBattleRankRecords(::MNNCKOFOFOH* detail, ::System::Collections::Generic::List_1<::System::Int32>* itemIds, ::LBHMCNBBDJG status)
		{
			return ((::System::Void(*)(::PVOID, ::MNNCKOFOFOH*, ::System::Collections::Generic::List_1<::System::Int32>*, ::LBHMCNBBDJG))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_ADDBATTLERANKRECORDS_OFFSET))(this, detail, itemIds, status);
		}

		::AGNEIAEDJAK* BuildEndBigSceneDungeonRequest(::FNMGOODDBBO* data, ::DGDGCIIGGCO* fightResultSnapshot)
		{
			return ((::AGNEIAEDJAK*(*)(::PVOID, ::FNMGOODDBBO*, ::DGDGCIIGGCO*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_BUILDENDBIGSCENEDUNGEONREQUEST_OFFSET))(this, data, fightResultSnapshot);
		}

		::System::Void FillCommonBattleFields(::DGDGCIIGGCO* result, ::OJFFHEJFHKL* statistic)
		{
			return ((::System::Void(*)(::PVOID, ::DGDGCIIGGCO*, ::OJFFHEJFHKL*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLCOMMONBATTLEFIELDS_OFFSET))(this, result, statistic);
		}

		::System::Void FillConditionStatistics(::DGDGCIIGGCO* result)
		{
			return ((::System::Void(*)(::PVOID, ::DGDGCIIGGCO*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLCONDITIONSTATISTICS_OFFSET))(this, result);
		}

		::System::Void FillChallengeResults(::DGDGCIIGGCO* result)
		{
			return ((::System::Void(*)(::PVOID, ::DGDGCIIGGCO*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLCHALLENGERESULTS_OFFSET))(this, result);
		}

		::System::Void FillFinishedQuests(::DGDGCIIGGCO* result)
		{
			return ((::System::Void(*)(::PVOID, ::DGDGCIIGGCO*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLFINISHEDQUESTS_OFFSET))(this, result);
		}

		::System::Void FillBattleRankDetail(::DGDGCIIGGCO* result)
		{
			return ((::System::Void(*)(::PVOID, ::DGDGCIIGGCO*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLBATTLERANKDETAIL_OFFSET))(this, result);
		}

		::System::Void FillFightItems(::DGDGCIIGGCO* result)
		{
			return ((::System::Void(*)(::PVOID, ::DGDGCIIGGCO*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLFIGHTITEMS_OFFSET))(this, result);
		}

		::FNMGOODDBBO* get_SettlementData()
		{
			return ((::FNMGOODDBBO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_GET_SETTLEMENTDATA_OFFSET))(this);
		}

		::System::Void set_SettlementData(::FNMGOODDBBO* value)
		{
			return ((::System::Void(*)(::PVOID, ::FNMGOODDBBO*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_SET_SETTLEMENTDATA_OFFSET))(this, value);
		}

		::System::Boolean get_IsFighting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_GET_ISFIGHTING_OFFSET))(this);
		}

		::System::Boolean get_IsWaitingForTimeout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_GET_ISWAITINGFORTIMEOUT_OFFSET))(this);
		}

		::System::Void RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void CleanupTimeoutPresentation(::ENIDGAPGBJO* sourceContext)
		{
			return ((::System::Void(*)(::PVOID, ::ENIDGAPGBJO*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_CLEANUPTIMEOUTPRESENTATION_OFFSET))(this, sourceContext);
		}

		::System::Void OnHadalSettingUpdated(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_ONHADALSETTINGUPDATED_OFFSET))(this, args);
		}

		::System::Boolean RequestRebegin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_REQUESTREBEGIN_OFFSET))(this);
		}

		::System::Boolean RequestExit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_REQUESTEXIT_OFFSET))(this);
		}

		::System::Boolean RequestPostSettlementAction(::MoleMole::HadalSettlementSubsystem_HadalPostSettlementAction action)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::HadalSettlementSubsystem_HadalPostSettlementAction))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_REQUESTPOSTSETTLEMENTACTION_OFFSET))(this, action);
		}

		::System::Void ExecutePostSettlementAction(::MoleMole::HadalSettlementSubsystem_HadalPostSettlementAction action, ::System::Int32 dungeonId)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::HadalSettlementSubsystem_HadalPostSettlementAction, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_EXECUTEPOSTSETTLEMENTACTION_OFFSET))(this, action, dungeonId);
		}

		::System::Boolean TryGiveUpAndThen(::MoleMole::HadalSettlementSubsystem_HadalPostSettlementAction action, ::System::Int32 dungeonId)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::HadalSettlementSubsystem_HadalPostSettlementAction, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_TRYGIVEUPANDTHEN_OFFSET))(this, action, dungeonId);
		}

		::System::Boolean TryCompleteTimeoutAndThen(::MoleMole::HadalSettlementSubsystem_HadalPostSettlementAction action, ::System::Int32 dungeonId)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::HadalSettlementSubsystem_HadalPostSettlementAction, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_TRYCOMPLETETIMEOUTANDTHEN_OFFSET))(this, action, dungeonId);
		}

		::System::Boolean TryPrepareSettlement(::LACDBELJLHP reason, ::System::Boolean success, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType performType, ::FNMGOODDBBO*& data, ::System::Int32& battleId)
		{
			return ((::System::Boolean(*)(::PVOID, ::LACDBELJLHP, ::System::Boolean, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType, ::FNMGOODDBBO*&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_TRYPREPARESETTLEMENT_OFFSET))(this, reason, success, performType, data, battleId);
		}

		::System::Boolean BeginDungeonEnd(::System::Boolean success)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_BEGINDUNGEONEND_OFFSET))(this, success);
		}

		::System::Void FillDungeonEndRequest(::AGNEIAEDJAK* request)
		{
			return ((::System::Void(*)(::PVOID, ::AGNEIAEDJAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_FILLDUNGEONENDREQUEST_OFFSET))(this, request);
		}

		::System::Void DecorateDungeonEndResult(::AKLGHPMENAL* notify, ::DJIBBKGJAGB* legacyNotify)
		{
			return ((::System::Void(*)(::PVOID, ::AKLGHPMENAL*, ::DJIBBKGJAGB*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_DECORATEDUNGEONENDRESULT_OFFSET))(this, notify, legacyNotify);
		}

		::System::Boolean TryBeginTimeoutPerform()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM_TRYBEGINTIMEOUTPERFORM_OFFSET))(this);
		}

		::System::Void __base_RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void __base_UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}
	};
}
