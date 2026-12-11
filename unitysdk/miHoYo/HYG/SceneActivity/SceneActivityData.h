#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/Proto/SceneActivityScheduleStatus.h"
#include "unitysdk/Proto/SceneActivityType.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class ActivityJoinInfo; }
namespace Proto { class AppraisalCompetitionPlayerInfo; }
namespace Proto { class AppraisalCompetitionPlayerSettlementNotify; }
namespace Proto { class AppraisalRunningInfo; }
namespace Proto { class AppraisalThemeInfo; }
namespace Proto { class BazzarDailyRewardTakeRsp; }
namespace Proto { class BazzarDailyTask; }
namespace Proto { class BazzarDailyTaskChangedNotify; }
namespace Proto { class BazzarDailyTaskNotify; }
namespace Proto { class BazzarShopDataNotify; }
namespace Proto { class BazzarShopGoodsBuyRsp; }
namespace Proto { class BazzarStartupInfoNotify; }
namespace Proto { class BazzarStartupTask; }
namespace Proto { class DanceCompetitionPlayerInfo; }
namespace Proto { class DanceCompetitionPlayerSettlementInfo; }
namespace Proto { class DanceCompetitionPlayerSettlementInfoNotify; }
namespace Proto { class DanceMusicHighScoreNotify; }
namespace Proto { class PlayerSyncData; }
namespace Proto { class RunningDetailInfo; }
namespace Proto { class SceneActivityAgreeRunningNotify; }
namespace Proto { class SceneActivityAgreeRunningRsp; }
namespace Proto { class SceneActivityAppraisalPlayerInfoChangeNotify; }
namespace Proto { class SceneActivityChatHelpRsp; }
namespace Proto { class SceneActivityDanceCompetitionScoreChangeNotify; }
namespace Proto { class SceneActivityInfo; }
namespace Proto { class SceneActivityPlayerChangeJoinInfoRsp; }
namespace Proto { class SceneActivityPlayerInfo; }
namespace Proto { class SceneActivityPlayerJoinRsp; }
namespace Proto { class SceneActivityPlayerMatchInfo; }
namespace Proto { class SceneActivityScheduleNotify; }
namespace Proto { class TakeBazzarStartupRewardRsp; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_BAZZARDAILYREWARDTAKEREQ_OFFSET UNITYSDK_OFFSET(0xC617E00)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_BAZZARDAILYTASKTAKEREWARDREQ_OFFSET UNITYSDK_OFFSET(0xC618240)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_BAZZARSHOPGOODSBUYREQ_OFFSET UNITYSDK_OFFSET(0xC619100)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_BROADCASTAGREERUNNINGRESULT_OFFSET UNITYSDK_OFFSET(0xC617C70)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_BROADCASTCHANGEJOININFORESULT_OFFSET UNITYSDK_OFFSET(0xC618F70)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_CLEARACTIVITYSNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xC612160)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_CLEARAPPRAISALSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xC612970)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_CLEARAPPRAISALTHEMECACHE_OFFSET UNITYSDK_OFFSET(0xC612AD0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_CLEARCURRENTACTIVITYSNAPSHOTSPRESERVINGMATCHROSTER_OFFSET UNITYSDK_OFFSET(0xC614710)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_CLEARDANCETRANSIENTSNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xC611FC0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_CLEARTRANSIENTSNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xC611EE0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_DESTROY_OFFSET UNITYSDK_OFFSET(0xC61A2C0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ENDACTIVITYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xC619AC0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_FORMATSCENEACTIVITYINFO_OFFSET UNITYSDK_OFFSET(0xC614EA0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_FORMATSCENEACTIVITYMATCHPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xC615870)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_FORMATSCENEACTIVITYPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xC615570)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_FORMATSCENEACTIVITYSTATUS_OFFSET UNITYSDK_OFFSET(0xC612F40)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETACTIVITYMATCHPLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0xC619750)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETACTIVITYPLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0xC617AB0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETCURAPPRAISALCOMPETITIONTITLE_OFFSET UNITYSDK_OFFSET(0xC6162B0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEMATCHDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xC6187A0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEMATCHLEADERUID_OFFSET UNITYSDK_OFFSET(0xC6186A0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEMATCHMUSICID_OFFSET UNITYSDK_OFFSET(0xC612E40)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEMUSICIDDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xC6194A0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEMUSICID_OFFSET UNITYSDK_OFFSET(0xC618CA0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEPLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0xC611DC0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEPLAYERSETTLEMENTINFO_OFFSET UNITYSDK_OFFSET(0xC611C30)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETSCENEACTIVITYPLAYERDATAS_OFFSET UNITYSDK_OFFSET(0xC6177B0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_ACTIVITYMATCHPLAYERINFOMAP_OFFSET UNITYSDK_OFFSET(0xC614140)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_ACTIVITYSCHEDULESTATUSMAP_OFFSET UNITYSDK_OFFSET(0xC619260)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_AIHELPCHATLIST_OFFSET UNITYSDK_OFFSET(0xC611C00)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_APPRAISALCOMPETITIONPLAYERINFOMAP_OFFSET UNITYSDK_OFFSET(0xC612E30)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_APPRAISALTHEMEINFO_OFFSET UNITYSDK_OFFSET(0xC6133D0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARBUYGOODSCOUNTMAP_OFFSET UNITYSDK_OFFSET(0xC6162A0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARBUYGOODSPRICEMAP_OFFSET UNITYSDK_OFFSET(0xC61A2B0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARDAILYTASKMAP_OFFSET UNITYSDK_OFFSET(0xC61A140)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARSHOPGOODSLIST_OFFSET UNITYSDK_OFFSET(0xC615B30)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARSTARTUPCOMPLETEDTASKCOUNT_OFFSET UNITYSDK_OFFSET(0xC618690)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARSTARTUPREWARDLIST_OFFSET UNITYSDK_OFFSET(0xC616290)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARSTARTUPTASKMAP_OFFSET UNITYSDK_OFFSET(0xC611C10)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARTAKENSTARTUPREWARDIDLIST_OFFSET UNITYSDK_OFFSET(0xC613920)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARTODAYCOINGET_OFFSET UNITYSDK_OFFSET(0xC6177A0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CHEERLEVEL_OFFSET UNITYSDK_OFFSET(0xC615B20)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CHEERSCORE_OFFSET UNITYSDK_OFFSET(0xC618680)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CURACTIVITYID_OFFSET UNITYSDK_OFFSET(0xC616620)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CURACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0xC614270)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CURAPPRAISALRUNNINGINFO_OFFSET UNITYSDK_OFFSET(0xC6140A0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CURINACTIVITYPLAYERSET_OFFSET UNITYSDK_OFFSET(0xC615B40)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CURSCENEACTIVITYSCHEDULESTATUS_OFFSET UNITYSDK_OFFSET(0xC615CC0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_DANCEPLAYERSETTLEMENTINFOMAP_OFFSET UNITYSDK_OFFSET(0xC61A960)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_ISBAZZARSTARTUPREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xC6130F0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_ISDAILYREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xC611C20)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_MUSICDIFFICULTYMAPHIGHESTSCORE_OFFSET UNITYSDK_OFFSET(0xC614260)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_SETTLEMUSIC_OFFSET UNITYSDK_OFFSET(0xC618670)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ISDANCECOMPETITIONMATCHING_OFFSET UNITYSDK_OFFSET(0xC611A80)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_NOTIFYAGREERUNNINGCANCELLED_OFFSET UNITYSDK_OFFSET(0xC617BC0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONAPPRAISALCOMPETITIONPLAYERSETTLEMENTNOTIFY_OFFSET UNITYSDK_OFFSET(0xC616630)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARDAILYTASKCHANGEDNOTIFY_OFFSET UNITYSDK_OFFSET(0xC61A970)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARDAILYTASKNOTIFY_OFFSET UNITYSDK_OFFSET(0xC618390)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARSHOPDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xC617070)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARSHOPGOODSBUYRSP_OFFSET UNITYSDK_OFFSET(0xC6195E0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARSTARTUPINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xC613930)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARSTARTUPREWARDREQ_OFFSET UNITYSDK_OFFSET(0xC612CD0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARSTARTUPREWARDRSP_OFFSET UNITYSDK_OFFSET(0xC619270)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONDANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xC614280)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONDANCEMUSICHIGHSCORENOTIFY_OFFSET UNITYSDK_OFFSET(0xC613540)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYAGREERUNNINGNOTIFY_OFFSET UNITYSDK_OFFSET(0xC6188A0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYAGREERUNNINGRSP_OFFSET UNITYSDK_OFFSET(0xC619830)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYAPPRAISALPLAYERINFOCHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xC615F80)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYCHATHELPRSP_OFFSET UNITYSDK_OFFSET(0xC619910)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xC616C10)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYPLAYERCHANGEJOININFORSP_OFFSET UNITYSDK_OFFSET(0xC619690)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYPLAYERJOINRSP_OFFSET UNITYSDK_OFFSET(0xC619E10)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYSCHEDULENOTIFY_OFFSET UNITYSDK_OFFSET(0xC6145A0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_REMEMBERAPPRAISALTHEME_OFFSET UNITYSDK_OFFSET(0xC613470)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_RESETAPPRAISALTHEMECACHETOCURRENT_OFFSET UNITYSDK_OFFSET(0xC613100)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_RESETCHEERDATA_OFFSET UNITYSDK_OFFSET(0xC616B60)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_RESETPENDINGAGREERUNNINGREQUEST_OFFSET UNITYSDK_OFFSET(0xC615A70)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYAGREERUNNINGREQ_OFFSET UNITYSDK_OFFSET(0xC6180A0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYCHATHELPREQ_OFFSET UNITYSDK_OFFSET(0xC61A150)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYCLIENTREADYREQ_OFFSET UNITYSDK_OFFSET(0xC612B80)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_OFFSET UNITYSDK_OFFSET(0xC618DE0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYPLAYERJOINREQ_OFFSET UNITYSDK_OFFSET(0xC615B50)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_OFFSET UNITYSDK_OFFSET(0xC615CD0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYPLAYERREPORTFINISHREQ_OFFSET UNITYSDK_OFFSET(0xC617F50)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_OFFSET UNITYSDK_OFFSET(0xC615E20)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_TRYFORMATAPPRAISALCOMPETITIONTITLE_OFFSET UNITYSDK_OFFSET(0xC616450)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_UPDATECHEERSCORE_OFFSET UNITYSDK_OFFSET(0xC614150)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC617490)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int SceneActivityData_TypeDefinitionIndex = 13500;

	class SceneActivityData : public ::System::Object
	{
	public:
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::BazzarStartupTask*>* _bazzarStartupTaskMap; // 0x10
		::HYGProtoTool::ProtoRef_1<::Proto::AppraisalThemeInfo*> _appraisalThemeInfoRef; // 0x18
		::System::Byte _padding0[0x8];
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _curInActivityPlayerSet; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _bazzarShopGoodsPriceMap; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Tuple_2<::System::UInt32, ::System::UInt32>*>* _danceMusicIdMap; // 0x38
		::System::Collections::Generic::List_1<::System::UInt32>* _bazzarShopGoodsList; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::SceneActivityPlayerInfo*>*>* _activityPlayerInfoMap; // 0x48
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::SceneActivityInfo*>* _activityInfoMap; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::SceneActivityPlayerMatchInfo*>*>* _activityMatchPlayerInfoMap; // 0x58
		::System::Collections::Generic::List_1<::System::UInt32>* _bazzarStartupRewardList; // 0x60
		::HYGProtoTool::ProtoRef_1<::Proto::AppraisalRunningInfo*> _curAppraisalRunningInfoRef; // 0x68
		::System::Byte _padding1[0x8];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _bazzarBuyGoodsCountMap; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>* _musicDifficultyMapHighestScore; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::DanceCompetitionPlayerInfo*>*>* _dancePlayerInfoMap; // 0x88
		::System::String* _lastAppraisalItemTag; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _danceMatchInfoMap; // 0x98
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::DanceCompetitionPlayerSettlementInfo*>* _dancePlayerSettlementInfoMap; // 0xA0
		::System::Tuple_2<::System::UInt32, ::System::UInt32>* _settleMusic; // 0xA8
		::System::Collections::Generic::List_1<::System::UInt32>* _bazzarTakenStartupRewardIdList; // 0xB0
		::System::Collections::Generic::List_1<::System::String*>* _aiHelpChatList; // 0xB8
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::SceneActivityScheduleStatus>* _activityScheduleStatusMap; // 0xC0
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::BazzarDailyTask*>* _bazzarDailyTaskMap; // 0xC8
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::AppraisalCompetitionPlayerInfo*>* _appraisalCompetitionPlayerInfoMap; // 0xD0
		::System::UInt32 _cheerScore; // 0xD8
		::Proto::SceneActivityType _curActivityType; // 0xDC
		::System::UInt32 _pendingAgreeRunningActivityId; // 0xE0
		::System::UInt32 _bazzarTodayCoinGet; // 0xE4
		::Proto::SceneActivityScheduleStatus _curSceneActivityScheduleStatus; // 0xE8
		::System::UInt32 _curActivityId; // 0xEC
		::System::Int32 _cheerLevel; // 0xF0
		::System::UInt32 _bazzarStartupCompletedTaskCount; // 0xF4
		::System::Boolean _isDailyRewardTaken; // 0xF8
		::System::Boolean _isStartupRewardTaken; // 0xF9
		::System::Byte _padding2[0x2];
		::System::UInt32 _lastAppraisalPoolCfgId; // 0xFC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean IsDanceCompetitionMatching(::System::UInt32 EF961574D7E50379)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ISDANCECOMPETITIONMATCHING_OFFSET))(this, EF961574D7E50379);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_AIHelpChatList()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_AIHELPCHATLIST_OFFSET))(this);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::BazzarStartupTask*>* get_BazzarStartupTaskMap()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::BazzarStartupTask*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARSTARTUPTASKMAP_OFFSET))(this);
		}

		::System::Boolean get_IsDailyRewardTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_ISDAILYREWARDTAKEN_OFFSET))(this);
		}

		::Proto::DanceCompetitionPlayerSettlementInfo* GetDancePlayerSettlementInfo(::System::UInt32 A4B2482ACF53D42D)
		{
			return ((::Proto::DanceCompetitionPlayerSettlementInfo*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEPLAYERSETTLEMENTINFO_OFFSET))(this, A4B2482ACF53D42D);
		}

		::HYGProtoTool::ProtoList_1<::Proto::DanceCompetitionPlayerInfo*>* GetDancePlayerInfoList(::System::UInt32 EF961574D7E50379)
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::DanceCompetitionPlayerInfo*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEPLAYERINFOLIST_OFFSET))(this, EF961574D7E50379);
		}

		::System::Void ClearTransientSnapshots()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_CLEARTRANSIENTSNAPSHOTS_OFFSET))(this);
		}

		::System::Void ClearActivitySnapshots()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_CLEARACTIVITYSNAPSHOTS_OFFSET))(this);
		}

		::System::Void SceneActivityClientReadyReq()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYCLIENTREADYREQ_OFFSET))(this);
		}

		::System::Void OnBazzarStartupRewardReq(::System::Action_1<::Proto::TakeBazzarStartupRewardRsp*>* B3D271288425E9AB, ::System::UInt32 A02E7417CF10C900)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::Proto::TakeBazzarStartupRewardRsp*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARSTARTUPREWARDREQ_OFFSET))(this, B3D271288425E9AB, A02E7417CF10C900);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::AppraisalCompetitionPlayerInfo*>* get_AppraisalCompetitionPlayerInfoMap()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::AppraisalCompetitionPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_APPRAISALCOMPETITIONPLAYERINFOMAP_OFFSET))(this);
		}

		::System::UInt32 GetDanceMatchMusicId(::System::UInt32 EF961574D7E50379)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEMATCHMUSICID_OFFSET))(this, EF961574D7E50379);
		}

		::System::Void FormatSceneActivityStatus(::Proto::SceneActivityScheduleNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_FORMATSCENEACTIVITYSTATUS_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Boolean get_IsBazzarStartupRewardTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_ISBAZZARSTARTUPREWARDTAKEN_OFFSET))(this);
		}

		::System::Void ResetAppraisalThemeCacheToCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_RESETAPPRAISALTHEMECACHETOCURRENT_OFFSET))(this);
		}

		::System::Void OnDanceMusicHighScoreNotify(::Proto::DanceMusicHighScoreNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceMusicHighScoreNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONDANCEMUSICHIGHSCORENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void RememberAppraisalTheme(::Proto::AppraisalThemeInfo* FA24BBAA461FEC20)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalThemeInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_REMEMBERAPPRAISALTHEME_OFFSET))(this, FA24BBAA461FEC20);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_BazzarTakenStartupRewardIdList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARTAKENSTARTUPREWARDIDLIST_OFFSET))(this);
		}

		::System::Void OnBazzarStartupInfoNotify(::Proto::BazzarStartupInfoNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarStartupInfoNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARSTARTUPINFONOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::Proto::AppraisalRunningInfo* get_CurAppraisalRunningInfo()
		{
			return ((::Proto::AppraisalRunningInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CURAPPRAISALRUNNINGINFO_OFFSET))(this);
		}

		::Proto::AppraisalThemeInfo* get_AppraisalThemeInfo()
		{
			return ((::Proto::AppraisalThemeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_APPRAISALTHEMEINFO_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::SceneActivityPlayerMatchInfo*>*>* get_ActivityMatchPlayerInfoMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::SceneActivityPlayerMatchInfo*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_ACTIVITYMATCHPLAYERINFOMAP_OFFSET))(this);
		}

		::System::Void UpdateCheerScore(::System::UInt32 E3E5AE4D1AF4BEBF, ::System::Int32 E52D390BD97CFA5C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_UPDATECHEERSCORE_OFFSET))(this, E3E5AE4D1AF4BEBF, E52D390BD97CFA5C);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>* get_MusicDifficultyMapHighestScore()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_MUSICDIFFICULTYMAPHIGHESTSCORE_OFFSET))(this);
		}

		::Proto::SceneActivityType get_CurActivityType()
		{
			return ((::Proto::SceneActivityType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CURACTIVITYTYPE_OFFSET))(this);
		}

		::System::Void OnDanceCompetitionPlayerSettlementInfoNotify(::Proto::DanceCompetitionPlayerSettlementInfoNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionPlayerSettlementInfoNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONDANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void OnSceneActivityScheduleNotify(::Proto::SceneActivityScheduleNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYSCHEDULENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::UInt32 ResetPendingAgreeRunningRequest()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_RESETPENDINGAGREERUNNINGREQUEST_OFFSET))(this);
		}

		::System::Int32 get_CheerLevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CHEERLEVEL_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_BazzarShopGoodsList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARSHOPGOODSLIST_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_CurInActivityPlayerSet()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CURINACTIVITYPLAYERSET_OFFSET))(this);
		}

		::System::Void SceneActivityPlayerJoinReq(::System::UInt32 EF961574D7E50379, ::Proto::ActivityJoinInfo* E1C34C652F6710A0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::ActivityJoinInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYPLAYERJOINREQ_OFFSET))(this, EF961574D7E50379, E1C34C652F6710A0);
		}

		::Proto::SceneActivityScheduleStatus get_CurSceneActivityScheduleStatus()
		{
			return ((::Proto::SceneActivityScheduleStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CURSCENEACTIVITYSCHEDULESTATUS_OFFSET))(this);
		}

		::System::Void SceneActivityPlayerLeaveRunningReq()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_OFFSET))(this);
		}

		::System::Void SceneActivityPlayerRunningDetailSyncReq(::System::UInt32 EF961574D7E50379, ::Proto::RunningDetailInfo* EB8105E2C02BF36D)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::RunningDetailInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_OFFSET))(this, EF961574D7E50379, EB8105E2C02BF36D);
		}

		::System::Void OnSceneActivityAppraisalPlayerInfoChangeNotify(::Proto::SceneActivityAppraisalPlayerInfoChangeNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAppraisalPlayerInfoChangeNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYAPPRAISALPLAYERINFOCHANGENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_BazzarStartupRewardList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARSTARTUPREWARDLIST_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* get_BazzarBuyGoodsCountMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARBUYGOODSCOUNTMAP_OFFSET))(this);
		}

		::System::String* GetCurAppraisalCompetitionTitle()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETCURAPPRAISALCOMPETITIONTITLE_OFFSET))(this);
		}

		::System::UInt32 get_CurActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CURACTIVITYID_OFFSET))(this);
		}

		::System::Void OnAppraisalCompetitionPlayerSettlementNotify(::Proto::AppraisalCompetitionPlayerSettlementNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalCompetitionPlayerSettlementNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONAPPRAISALCOMPETITIONPLAYERSETTLEMENTNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void ClearDanceTransientSnapshots()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_CLEARDANCETRANSIENTSNAPSHOTS_OFFSET))(this);
		}

		::System::Void OnSceneActivityDanceCompetitionScoreChangeNotify(::Proto::SceneActivityDanceCompetitionScoreChangeNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityDanceCompetitionScoreChangeNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void OnBazzarShopDataNotify(::Proto::BazzarShopDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARSHOPDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void FormatSceneActivityInfo(::Proto::SceneActivityScheduleNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_FORMATSCENEACTIVITYINFO_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::UInt32 get_BazzarTodayCoinGet()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARTODAYCOINGET_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>* GetSceneActivityPlayerDatas(::System::UInt32 EF961574D7E50379)
		{
			return ((::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETSCENEACTIVITYPLAYERDATAS_OFFSET))(this, EF961574D7E50379);
		}

		::System::Void ClearAppraisalSnapshot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_CLEARAPPRAISALSNAPSHOT_OFFSET))(this);
		}

		::System::Void FormatSceneActivityPlayerInfo(::Proto::SceneActivityScheduleNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_FORMATSCENEACTIVITYPLAYERINFO_OFFSET))(this, E05ADB366E3A07DE);
		}

		static ::System::Void NotifyAgreeRunningCancelled(::System::UInt32 EF961574D7E50379)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_NOTIFYAGREERUNNINGCANCELLED_OFFSET))(EF961574D7E50379);
		}

		::System::Void BazzarDailyRewardTakeReq(::System::Action_1<::Proto::BazzarDailyRewardTakeRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::Proto::BazzarDailyRewardTakeRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_BAZZARDAILYREWARDTAKEREQ_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void SceneActivityPlayerReportFinishReq()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYPLAYERREPORTFINISHREQ_OFFSET))(this);
		}

		::System::Void SceneActivityAgreeRunningReq(::System::UInt32 B2712A33F3B58580)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYAGREERUNNINGREQ_OFFSET))(this, B2712A33F3B58580);
		}

		::System::Void BazzarDailyTaskTakeRewardReq(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_BAZZARDAILYTASKTAKEREWARDREQ_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Void OnBazzarDailyTaskNotify(::Proto::BazzarDailyTaskNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARDAILYTASKNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Tuple_2<::System::UInt32, ::System::UInt32>* get_SettleMusic()
		{
			return ((::System::Tuple_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_SETTLEMUSIC_OFFSET))(this);
		}

		::HYGProtoTool::ProtoList_1<::Proto::SceneActivityPlayerInfo*>* GetActivityPlayerInfoList(::System::UInt32 EF961574D7E50379)
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::SceneActivityPlayerInfo*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETACTIVITYPLAYERINFOLIST_OFFSET))(this, EF961574D7E50379);
		}

		::System::UInt32 get_CheerScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_CHEERSCORE_OFFSET))(this);
		}

		static ::System::Void BroadcastAgreeRunningResult(::System::UInt32 EF961574D7E50379, ::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_BROADCASTAGREERUNNINGRESULT_OFFSET))(EF961574D7E50379, B43ACA30C7AD4716);
		}

		::System::UInt32 get_BazzarStartupCompletedTaskCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARSTARTUPCOMPLETEDTASKCOUNT_OFFSET))(this);
		}

		::System::Void ClearCurrentActivitySnapshotsPreservingMatchRoster()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_CLEARCURRENTACTIVITYSNAPSHOTSPRESERVINGMATCHROSTER_OFFSET))(this);
		}

		::System::UInt32 GetDanceMatchLeaderUid(::System::UInt32 EF961574D7E50379)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEMATCHLEADERUID_OFFSET))(this, EF961574D7E50379);
		}

		::System::UInt32 GetDanceMatchDifficulty(::System::UInt32 EF961574D7E50379)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEMATCHDIFFICULTY_OFFSET))(this, EF961574D7E50379);
		}

		::System::Void OnSceneActivityAgreeRunningNotify(::Proto::SceneActivityAgreeRunningNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYAGREERUNNINGNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::UInt32 GetDanceMusicId(::System::UInt32 EF961574D7E50379)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEMUSICID_OFFSET))(this, EF961574D7E50379);
		}

		::System::Void SceneActivityPlayerChangeJoinInfoReq(::System::UInt32 EF961574D7E50379, ::Proto::ActivityJoinInfo* E1C34C652F6710A0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::ActivityJoinInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_OFFSET))(this, EF961574D7E50379, E1C34C652F6710A0);
		}

		::System::Void BazzarShopGoodsBuyReq(::System::UInt32 E73A09837CA49792, ::System::UInt32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_BAZZARSHOPGOODSBUYREQ_OFFSET))(this, E73A09837CA49792, A8641AFB2F850245);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::SceneActivityScheduleStatus>* get_ActivityScheduleStatusMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::SceneActivityScheduleStatus>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_ACTIVITYSCHEDULESTATUSMAP_OFFSET))(this);
		}

		::System::Void OnBazzarStartupRewardRsp(::Proto::TakeBazzarStartupRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBazzarStartupRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARSTARTUPREWARDRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::UInt32 GetDanceMusicIdDifficulty(::System::UInt32 EF961574D7E50379)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETDANCEMUSICIDDIFFICULTY_OFFSET))(this, EF961574D7E50379);
		}

		::System::Void OnBazzarShopGoodsBuyRsp(::Proto::BazzarShopGoodsBuyRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopGoodsBuyRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARSHOPGOODSBUYRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void FormatSceneActivityMatchPlayerInfo(::Proto::SceneActivityScheduleNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_FORMATSCENEACTIVITYMATCHPLAYERINFO_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void OnSceneActivityPlayerChangeJoinInfoRsp(::Proto::SceneActivityPlayerChangeJoinInfoRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerChangeJoinInfoRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYPLAYERCHANGEJOININFORSP_OFFSET))(this, B211F7802949BF11);
		}

		::HYGProtoTool::ProtoList_1<::Proto::SceneActivityPlayerMatchInfo*>* GetActivityMatchPlayerInfoList(::System::UInt32 EF961574D7E50379)
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::SceneActivityPlayerMatchInfo*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GETACTIVITYMATCHPLAYERINFOLIST_OFFSET))(this, EF961574D7E50379);
		}

		::System::Void OnSceneActivityAgreeRunningRsp(::Proto::SceneActivityAgreeRunningRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYAGREERUNNINGRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void ClearAppraisalThemeCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_CLEARAPPRAISALTHEMECACHE_OFFSET))(this);
		}

		static ::System::Void BroadcastChangeJoinInfoResult(::System::UInt32 EF961574D7E50379, ::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_BROADCASTCHANGEJOININFORESULT_OFFSET))(EF961574D7E50379, B43ACA30C7AD4716);
		}

		static ::System::Boolean TryFormatAppraisalCompetitionTitle(::System::UInt32 ED0BA75F27390601, ::System::String* FFD152D53A2E0626, ::System::String*& FC0035E93CA39D72)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_TRYFORMATAPPRAISALCOMPETITIONTITLE_OFFSET))(ED0BA75F27390601, FFD152D53A2E0626, FC0035E93CA39D72);
		}

		::System::Void OnSceneActivityChatHelpRsp(::Proto::SceneActivityChatHelpRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityChatHelpRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYCHATHELPRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void EndActivitySnapshot(::System::UInt32 EF961574D7E50379)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ENDACTIVITYSNAPSHOT_OFFSET))(this, EF961574D7E50379);
		}

		::System::Void OnSceneActivityPlayerJoinRsp(::Proto::SceneActivityPlayerJoinRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerJoinRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONSCENEACTIVITYPLAYERJOINRSP_OFFSET))(this, B211F7802949BF11);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::BazzarDailyTask*>* get_BazzarDailyTaskMap()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::BazzarDailyTask*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARDAILYTASKMAP_OFFSET))(this);
		}

		::System::Void ResetCheerData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_RESETCHEERDATA_OFFSET))(this);
		}

		::System::Void SceneActivityChatHelpReq(::System::UInt32 A4B2482ACF53D42D)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_SCENEACTIVITYCHATHELPREQ_OFFSET))(this, A4B2482ACF53D42D);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* get_BazzarBuyGoodsPriceMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_BAZZARBUYGOODSPRICEMAP_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_DESTROY_OFFSET))(this);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::DanceCompetitionPlayerSettlementInfo*>* get_DancePlayerSettlementInfoMap()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::DanceCompetitionPlayerSettlementInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_GET_DANCEPLAYERSETTLEMENTINFOMAP_OFFSET))(this);
		}

		::System::Void OnBazzarDailyTaskChangedNotify(::Proto::BazzarDailyTaskChangedNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskChangedNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_ONBAZZARDAILYTASKCHANGEDNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}
	};
}
