#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MessageBoardLighthouseVisibility.h"
#include "unitysdk/Proto/MessageBoardNoteReviewStatus.h"
#include "unitysdk/Proto/WorldTempCloseVisitReason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityTransportPointData.h"
#include "unitysdk/miHoYo/HYG/PlayerVisit/PlayerVisitData_OwnerInfo.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSocialTagCfg.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class ApplyEnterOwnerSceneRsp; }
namespace Proto { class FriendListNotify; }
namespace Proto { class MessageBoardAllDataNotify; }
namespace Proto { class MessageBoardCancelLikeRsp; }
namespace Proto { class MessageBoardDelMessageRsp; }
namespace Proto { class MessageBoardDeleteTagRsp; }
namespace Proto { class MessageBoardItem; }
namespace Proto { class MessageBoardLikeChangeNotify; }
namespace Proto { class MessageBoardLikeRsp; }
namespace Proto { class MessageBoardMessageChangeNotify; }
namespace Proto { class MessageBoardNoteChangeNotify; }
namespace Proto { class MessageBoardNoteOwnerChangeNotify; }
namespace Proto { class MessageBoardNoteOwnerInfo; }
namespace Proto { class MessageBoardNoteRsp; }
namespace Proto { class MessageBoardPromoImageChangeNotify; }
namespace Proto { class MessageBoardPromoOwnerInfo; }
namespace Proto { class MessageBoardReadMessageRsp; }
namespace Proto { class PlayerVisitPermission; }
namespace Proto { class SceneIndex; }
namespace Proto { class SocialFriendInfo; }
namespace Proto { class SocialGoPlayerMainlandRsp; }
namespace Proto { class SocialPlayerApplyVisitNotify; }
namespace Proto { class SocialPlayerAskForVisitingNotify; }
namespace Proto { class SocialPlayerGotoSelfWorldNotify; }
namespace Proto { class SocialPlayerGotoSelfWorldOperateRsp; }
namespace Proto { class SocialPlayerQueryMainlandPermissionRsp; }
namespace Proto { class SocialPlayerSetVisitChatVisibilityTypeRsp; }
namespace Proto { class SocialPlayerVisitSelfNotify; }
namespace Proto { class SocialPlayerVisitingInfo; }
namespace Proto { class SocialWorldVisitInfoNotify; }
namespace Proto { class WorldAllDataNotify; }
namespace Proto { class WorldBlueprintCloseVisitParam; }
namespace Proto { class WorldSocialVisitRecord; }
namespace Proto { class WorldUpdateOwnerConnectStatusNotify; }
namespace Proto { class WorldUpdateOwnerCurAvatarIdNotify; }
namespace Proto { class WorldUpdateOwnerNicknameNotify; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ADD_LIGHTHOUSEAPPEARANCECHANGED_OFFSET UNITYSDK_OFFSET(0x9A895A0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_APPLYENTEROWNERSCENE_OFFSET UNITYSDK_OFFSET(0x9A89A50)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_BROADCASTHOSTNOTE_OFFSET UNITYSDK_OFFSET(0x9A88310)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_BROADCASTPROMOIMAGE_OFFSET UNITYSDK_OFFSET(0x9A87D80)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_CACHENOTEOWNERINFO_OFFSET UNITYSDK_OFFSET(0x9A88210)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_CACHEPROMOOWNERINFO_OFFSET UNITYSDK_OFFSET(0x9A87CB0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETAPPLYENTERSCENEREJECTCD_OFFSET UNITYSDK_OFFSET(0x9A88B10)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETMOSTPOPULARLIGHTHOUSETAGSYN_OFFSET UNITYSDK_OFFSET(0x9A89090)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETMOSTPOPULARTAGCOLORID_OFFSET UNITYSDK_OFFSET(0x9A870E0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETSOCIALACTIVITYLEVELDATA_OFFSET UNITYSDK_OFFSET(0x9A868B0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETSOCIALACTIVITYLEVELPROGRESS_OFFSET UNITYSDK_OFFSET(0x9A8C010)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETSOCIALACTIVITYLEVEL_OFFSET UNITYSDK_OFFSET(0x9A89FF0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETSOCIALACTIVITYNEXTLEVELSCORE_OFFSET UNITYSDK_OFFSET(0x9A867F0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_DAILYVISITCOUNT_OFFSET UNITYSDK_OFFSET(0x9A8B7D0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_DISPLAYHOSTNOTE_OFFSET UNITYSDK_OFFSET(0x9A88490)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_DISPLAYPROMOIMAGEFILEKEY_OFFSET UNITYSDK_OFFSET(0x9A8B050)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_FRIENDLIST_OFFSET UNITYSDK_OFFSET(0x9A8B310)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_FROMNAME_OFFSET UNITYSDK_OFFSET(0x9A88B00)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_FROMUID_OFFSET UNITYSDK_OFFSET(0x9A8B320)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_HISTORYVISITCOUNT_OFFSET UNITYSDK_OFFSET(0x9A8A0C0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_HOSTMSG_OFFSET UNITYSDK_OFFSET(0x9A867E0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_HOSTNOTEVERSION_OFFSET UNITYSDK_OFFSET(0x9A870D0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_HOSTPENDINGNOTE_OFFSET UNITYSDK_OFFSET(0x9A89440)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_LIGHTHOUSEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x9A861F0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0x9A8A0B0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_MESSAGEBOARDDATALIST_OFFSET UNITYSDK_OFFSET(0x9A8DC70)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_MOSTPOPULARTAGLIST_OFFSET UNITYSDK_OFFSET(0x9A8DB90)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_PENDINGLIGHTHOUSEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x9A8E150)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_PLAYERLEAVEMESSAGECOUNTDIC_OFFSET UNITYSDK_OFFSET(0x9A85A40)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_PLAYERVISITPERMISSION_OFFSET UNITYSDK_OFFSET(0x9A8B070)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_PROMOCONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x9A892D0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_PROMOIMAGEFILEKEY_OFFSET UNITYSDK_OFFSET(0x9A8AD40)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_RECORDLIST_OFFSET UNITYSDK_OFFSET(0x9A8C6A0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_SOCIALSCORE_OFFSET UNITYSDK_OFFSET(0x9A87ED0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_SOCIALWORLDVISITINGINFODIC_OFFSET UNITYSDK_OFFSET(0x9A8AD30)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_SOCIALWORLDVISITRECORDINFODIC_OFFSET UNITYSDK_OFFSET(0x9A87450)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_TODAYLIKEPLAYERUIDLIST_OFFSET UNITYSDK_OFFSET(0x9A87660)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_VISIBLEMESSAGEBOARDDATALIST_OFFSET UNITYSDK_OFFSET(0x9A8AD20)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_VISITCHATPERMISSION_OFFSET UNITYSDK_OFFSET(0x9A8C0E0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_WORLDOWNERINFO_OFFSET UNITYSDK_OFFSET(0x9A8AD50)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_WORLDTEMPCLOSEVISITREASON_OFFSET UNITYSDK_OFFSET(0x9A8DC80)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_HANDLEAPPLYENTEROWNERSCENE_OFFSET UNITYSDK_OFFSET(0x9A8AD70)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ISAPPLYENTERSCENEBLOCKED_OFFSET UNITYSDK_OFFSET(0x9A8D440)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ISLOCALPLAYERSCENEOWNER_OFFSET UNITYSDK_OFFSET(0x9A856C0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ISMESSAGEVISIBLETOLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0x9A84EF0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ISNOTREADMESSAGE_OFFSET UNITYSDK_OFFSET(0x9A85770)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDADDMESSAGEREQ_OFFSET UNITYSDK_OFFSET(0x9A8B7E0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDCANCELLIKEREQ_OFFSET UNITYSDK_OFFSET(0x9A860A0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDDELETETAGREQ_OFFSET UNITYSDK_OFFSET(0x9A86E00)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDDELMESSAGEREQ_OFFSET UNITYSDK_OFFSET(0x9A87460)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDLIKEREQ_OFFSET UNITYSDK_OFFSET(0x9A8DD80)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDNOTEREQ_OFFSET UNITYSDK_OFFSET(0x9A84BE0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDREADMESSAGEREQ_OFFSET UNITYSDK_OFFSET(0x9A89450)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_OFFSET UNITYSDK_OFFSET(0x9A843B0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDSETMESSAGEPINNEDREQ_OFFSET UNITYSDK_OFFSET(0x9A86200)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDSETPROMOIMAGEREQ_OFFSET UNITYSDK_OFFSET(0x9A88CA0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONAPPLYENTERSCENERESULT_OFFSET UNITYSDK_OFFSET(0x9A88650)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONFRIENDLISTNOTIFY_OFFSET UNITYSDK_OFFSET(0x9A8A550)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDALLDATANOTIFY_OFFSET UNITYSDK_OFFSET(0x9A8D530)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDCANCELLIKERSP_OFFSET UNITYSDK_OFFSET(0x9A884B0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDDELETETAGRSP_OFFSET UNITYSDK_OFFSET(0x9A8ABB0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDDELMESSAGERSP_OFFSET UNITYSDK_OFFSET(0x9A875B0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDLIKECHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0x9A85DC0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDLIKERSP_OFFSET UNITYSDK_OFFSET(0x9A87950)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDMESSAGECHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0x9A84FE0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDNOTECHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0x9A88A30)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDNOTEOWNERCHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0x9A89890)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDNOTERSP_OFFSET UNITYSDK_OFFSET(0x9A87F90)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDPROMOIMAGECHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0x9A87AF0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDREADMESSAGERSP_OFFSET UNITYSDK_OFFSET(0x9A8A850)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALGOPLAYERMAINLANDRSP_OFFSET UNITYSDK_OFFSET(0x9A86730)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERAPPLYVISITNOTIFY_OFFSET UNITYSDK_OFFSET(0x9A8A240)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERASKFORVISITINGNOTIFY_OFFSET UNITYSDK_OFFSET(0x9A8C580)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERGOTOSELFWORLDNOTIFY_OFFSET UNITYSDK_OFFSET(0x9A8D010)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERGOTOSELFWORLDOPERATERSP_OFFSET UNITYSDK_OFFSET(0x9A87EE0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_OFFSET UNITYSDK_OFFSET(0x9A8A0E0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_OFFSET UNITYSDK_OFFSET(0x9A85990)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERVISITSELFNOTIFY_OFFSET UNITYSDK_OFFSET(0x9A84A90)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALWORLDVISITINFONOTIFY_OFFSET UNITYSDK_OFFSET(0x9A8C6B0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONWORLDALLDATANOTIFY_OFFSET UNITYSDK_OFFSET(0x9A8BA20)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONWORLDUPDATEOWNERCONNECTSTATUSNOTIFY_OFFSET UNITYSDK_OFFSET(0x9A8DBA0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONWORLDUPDATEOWNERCURAVATARIDNOTIFY_OFFSET UNITYSDK_OFFSET(0x9A85FD0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONWORLDUPDATEOWNERNICKNAMENOTIFY_OFFSET UNITYSDK_OFFSET(0x9A8DCC0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_PROCESSVISITINGPLAYERS_OFFSET UNITYSDK_OFFSET(0x9A8B080)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_PROCESSVISITRECORDS_OFFSET UNITYSDK_OFFSET(0x9A87670)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_RECORDFIRSTQUERYAPPLY_OFFSET UNITYSDK_OFFSET(0x9A8C110)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_REFRESHVISIBLEMESSAGEBOARDDATALIST_OFFSET UNITYSDK_OFFSET(0x9A84D30)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_RELEASEPROTOHOLDINGS_OFFSET UNITYSDK_OFFSET(0x9A8B480)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_REMOVEEXPIREDFIRSTQUERYAPPLIES_OFFSET UNITYSDK_OFFSET(0x9A8C1F0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_REMOVE_LIGHTHOUSEAPPEARANCECHANGED_OFFSET UNITYSDK_OFFSET(0x9A89010)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_SOCIALGOPLAYERMAINLANDREQ_OFFSET UNITYSDK_OFFSET(0x9A89620)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_SOCIALGOPLAYERMAINLANDREQ_WITHCALLBACK_OFFSET UNITYSDK_OFFSET(0x9A84700)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_OFFSET UNITYSDK_OFFSET(0x9A8DED0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_OFFSET UNITYSDK_OFFSET(0x9A8B330)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_OFFSET UNITYSDK_OFFSET(0x9A89E90)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_OFFSET UNITYSDK_OFFSET(0x9A892E0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_TRYCONSUMEFIRSTQUERYAPPLY_OFFSET UNITYSDK_OFFSET(0x9A8A480)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_TRYGETTOPTAGCFG_OFFSET UNITYSDK_OFFSET(0x9A87240)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_WORLDTEMPCLOSEVISITREQ_1_OFFSET UNITYSDK_OFFSET(0x9A86480)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_WORLDTEMPCLOSEVISITREQ_OFFSET UNITYSDK_OFFSET(0x9A86360)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA__APPLYENTEROWNERSCENE_B__75_0_OFFSET UNITYSDK_OFFSET(0x9A8DC90)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x9A8C0F0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9A85A50)

namespace miHoYo::HYG::PlayerVisit
{
	inline static constexpr unsigned int PlayerVisitData_TypeDefinitionIndex = 2191;

	class PlayerVisitData : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet_LighthouseAppearanceChanged()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PlayerVisitData_TypeDefinitionIndex)->GetStaticField(0x8D88, 2);
		}
		static ::System::Int64* StaticGet_ApplyNotifyPairTimeoutTicks()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(PlayerVisitData_TypeDefinitionIndex)->GetStaticField(0x6A80, 1);
		}
		::System::String* _hostMsg; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* _expiredFirstQueryApplyUids; // 0x18
		::HYGProtoTool::ProtoList_1<::Proto::WorldSocialVisitRecord*>* _recordList; // 0x20
		::HYGProtoTool::ProtoList_1<::Proto::MessageBoardItem*>* _visibleMessageBoardDataList; // 0x28
		::HYGProtoTool::ProtoList_1<::Proto::MessageBoardItem*>* _messageBoardDataList; // 0x30
		::System::String* _pendingPromoImageFileKey; // 0x38
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::SocialFriendInfo*>* _friendList; // 0x40
		::System::String* _fromName; // 0x48
		::System::Collections::Generic::List_1<::System::UInt32>* _todayLikePlayerUidList; // 0x50
		::Proto::PlayerVisitPermission* _playerVisitPermission; // 0x58
		::System::String* _hostPendingNote; // 0x60
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::SocialPlayerVisitingInfo*>* _socialWorldVisitingInfoDic; // 0x68
		::miHoYo::HYG::PlayerVisit::PlayerVisitData_OwnerInfo _ownerInfo; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int64>* _firstQueryApplyTimes; // 0x90
		::System::Collections::Generic::List_1<::System::UInt32>* _mostPopularTagList; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::String*, ::HYGProtoTool::ProtoList_1<::Proto::WorldSocialVisitRecord*>*>* _socialWorldVisitRecordInfoDic; // 0xA0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _playerLeaveMessageCountDic; // 0xA8
		::System::String* _promoImageFileKey; // 0xB0
		::System::UInt32 _promoContentVersion; // 0xB8
		::System::UInt32 _socialScore; // 0xBC
		::System::UInt32 _historyVisitCount; // 0xC0
		::Proto::MessageBoardNoteReviewStatus _hostNoteReviewStatus; // 0xC4
		::Proto::MessageBoardLighthouseVisibility _pendingLighthouseVisibility; // 0xC8
		::Proto::MessageBoardLighthouseVisibility _lighthouseVisibility; // 0xCC
		::miHoYo::HYG::Entities::EntityTransportPointData _lastApplyTransportPoint; // 0xD0
		::System::Single _applyEnterSceneRejectTime; // 0xE0
		::System::UInt32 _likeCount; // 0xE4
		::System::UInt32 _dailyVisitCount; // 0xE8
		::System::UInt32 _fromUid; // 0xEC
		::Proto::WorldTempCloseVisitReason _worldTempCloseVisitReason; // 0xF0
		::System::UInt32 _hostNoteVersion; // 0xF4
		::System::Boolean _isApplyEnterScenePending; // 0xF8
		::System::Byte _padding0[0x3];
		::System::UInt32 _visitChatPermission; // 0xFC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA__CCTOR_OFFSET))();
		}

		::System::Void MessageBoardSetLighthouseVisibilityReq(::Proto::MessageBoardLighthouseVisibility E8E8ECF33CBA8C71, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardLighthouseVisibility, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_OFFSET))(this, E8E8ECF33CBA8C71, B3D271288425E9AB);
		}

		::System::Void SocialGoPlayerMainlandReq_WithCallBack(::System::UInt32 FFE006310E0681EA, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_SOCIALGOPLAYERMAINLANDREQ_WITHCALLBACK_OFFSET))(this, FFE006310E0681EA, B3D271288425E9AB);
		}

		::System::Void OnSocialPlayerVisitSelfNotify(::Proto::SocialPlayerVisitSelfNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerVisitSelfNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERVISITSELFNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void MessageBoardNoteReq(::System::String* B48CE8EAEFBDD414)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDNOTEREQ_OFFSET))(this, B48CE8EAEFBDD414);
		}

		::System::Void RefreshVisibleMessageBoardDataList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_REFRESHVISIBLEMESSAGEBOARDDATALIST_OFFSET))(this);
		}

		::System::Void OnMessageBoardMessageChangeNotify(::Proto::MessageBoardMessageChangeNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardMessageChangeNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDMESSAGECHANGENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void OnSocialPlayerSetVisitChatVisibilityTypeRsp(::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetVisitChatVisibilityTypeRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* get_PlayerLeaveMessageCountDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_PLAYERLEAVEMESSAGECOUNTDIC_OFFSET))(this);
		}

		::System::Void OnMessageBoardLikeChangeNotify(::Proto::MessageBoardLikeChangeNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardLikeChangeNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDLIKECHANGENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void OnWorldUpdateOwnerCurAvatarIdNotify(::Proto::WorldUpdateOwnerCurAvatarIdNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerCurAvatarIdNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONWORLDUPDATEOWNERCURAVATARIDNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void MessageBoardCancelLikeReq()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDCANCELLIKEREQ_OFFSET))(this);
		}

		::Proto::MessageBoardLighthouseVisibility get_LighthouseVisibility()
		{
			return ((::Proto::MessageBoardLighthouseVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_LIGHTHOUSEVISIBILITY_OFFSET))(this);
		}

		::System::Void MessageBoardSetMessagePinnedReq(::System::Collections::Generic::List_1<::System::UInt64>* AFC2A795DACF57F7, ::System::Boolean ED1EFA6D8431E83D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDSETMESSAGEPINNEDREQ_OFFSET))(this, AFC2A795DACF57F7, ED1EFA6D8431E83D);
		}

		::System::Void WorldTempCloseVisitReq(::Proto::WorldTempCloseVisitReason ABF0A19B81CAB3C5, ::System::Boolean FF35801296E502B5, ::Proto::WorldBlueprintCloseVisitParam* F17D627A7C8141D9)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitReason, ::System::Boolean, ::Proto::WorldBlueprintCloseVisitParam*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_WORLDTEMPCLOSEVISITREQ_OFFSET))(this, ABF0A19B81CAB3C5, FF35801296E502B5, F17D627A7C8141D9);
		}

		::System::Void OnSocialGoPlayerMainlandRsp(::Proto::SocialGoPlayerMainlandRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGoPlayerMainlandRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALGOPLAYERMAINLANDRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::String* get_HostMsg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_HOSTMSG_OFFSET))(this);
		}

		::System::UInt32 GetSocialActivityNextLevelScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETSOCIALACTIVITYNEXTLEVELSCORE_OFFSET))(this);
		}

		::System::Void MessageBoardDeleteTagReq(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* BB01E99C21D2DEDF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDDELETETAGREQ_OFFSET))(this, BB01E99C21D2DEDF);
		}

		::System::Boolean IsNotReadMessage()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ISNOTREADMESSAGE_OFFSET))(this);
		}

		::System::UInt32 get_HostNoteVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_HOSTNOTEVERSION_OFFSET))(this);
		}

		::System::UInt32 GetMostPopularTagColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETMOSTPOPULARTAGCOLORID_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::HYGProtoTool::ProtoList_1<::Proto::WorldSocialVisitRecord*>*>* get_SocialWorldVisitRecordInfoDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::HYGProtoTool::ProtoList_1<::Proto::WorldSocialVisitRecord*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_SOCIALWORLDVISITRECORDINFODIC_OFFSET))(this);
		}

		::System::Void MessageBoardDelMessageReq(::System::Collections::Generic::List_1<::System::UInt64>* AFC2A795DACF57F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDDELMESSAGEREQ_OFFSET))(this, AFC2A795DACF57F7);
		}

		::System::Void OnMessageBoardDelMessageRsp(::Proto::MessageBoardDelMessageRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardDelMessageRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDDELMESSAGERSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Boolean TryGetTopTagCfg(::miHoYo::HYG::ExcelData::BSocialTagCfg& A9FF222B598023D1)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BSocialTagCfg&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_TRYGETTOPTAGCFG_OFFSET))(this, A9FF222B598023D1);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_TodayLikePlayerUidList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_TODAYLIKEPLAYERUIDLIST_OFFSET))(this);
		}

		::System::Void ProcessVisitRecords(::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecord*>* FF33832E00B3C1C8)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecord*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_PROCESSVISITRECORDS_OFFSET))(this, FF33832E00B3C1C8);
		}

		::System::Void OnMessageBoardLikeRsp(::Proto::MessageBoardLikeRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardLikeRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDLIKERSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void OnMessageBoardPromoImageChangeNotify(::Proto::MessageBoardPromoImageChangeNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardPromoImageChangeNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDPROMOIMAGECHANGENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::UInt32 get_SocialScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_SOCIALSCORE_OFFSET))(this);
		}

		::System::Void OnSocialPlayerGotoSelfWorldOperateRsp(::Proto::SocialPlayerGotoSelfWorldOperateRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldOperateRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERGOTOSELFWORLDOPERATERSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void OnMessageBoardNoteRsp(::Proto::MessageBoardNoteRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDNOTERSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void BroadcastHostNote()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_BROADCASTHOSTNOTE_OFFSET))(this);
		}

		::System::Void OnMessageBoardCancelLikeRsp(::Proto::MessageBoardCancelLikeRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardCancelLikeRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDCANCELLIKERSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void OnApplyEnterSceneResult(::System::Boolean BCB8BD58C836D107)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONAPPLYENTERSCENERESULT_OFFSET))(this, BCB8BD58C836D107);
		}

		::System::Void OnMessageBoardNoteChangeNotify(::Proto::MessageBoardNoteChangeNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteChangeNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDNOTECHANGENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::String* get_FromName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_FROMNAME_OFFSET))(this);
		}

		::System::Single GetApplyEnterSceneRejectCD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETAPPLYENTERSCENEREJECTCD_OFFSET))(this);
		}

		::System::Void MessageBoardSetPromoImageReq(::System::String* EADDDC0B8A34030D, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDSETPROMOIMAGEREQ_OFFSET))(this, EADDDC0B8A34030D, B3D271288425E9AB);
		}

		static ::System::Void remove_LighthouseAppearanceChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_REMOVE_LIGHTHOUSEAPPEARANCECHANGED_OFFSET))(E195662459BB85EA);
		}

		::System::String* GetMostPopularLighthouseTagSyn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETMOSTPOPULARLIGHTHOUSETAGSYN_OFFSET))(this);
		}

		::System::UInt32 get_PromoContentVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_PROMOCONTENTVERSION_OFFSET))(this);
		}

		::System::Void SocialPlayerUpdateMainlandPermissionReq(::System::Int32 E320BE388F7C40E0, ::System::Int32 F3DC5A33F9052228)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_OFFSET))(this, E320BE388F7C40E0, F3DC5A33F9052228);
		}

		::System::String* get_HostPendingNote()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_HOSTPENDINGNOTE_OFFSET))(this);
		}

		::System::Void MessageBoardReadMessageReq(::System::Collections::Generic::List_1<::System::UInt64>* E54674812F56E01E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDREADMESSAGEREQ_OFFSET))(this, E54674812F56E01E);
		}

		static ::System::Void add_LighthouseAppearanceChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ADD_LIGHTHOUSEAPPEARANCECHANGED_OFFSET))(E195662459BB85EA);
		}

		::System::Void SocialGoPlayerMainlandReq(::System::UInt32 FFE006310E0681EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_SOCIALGOPLAYERMAINLANDREQ_OFFSET))(this, FFE006310E0681EA);
		}

		::System::Void OnMessageBoardNoteOwnerChangeNotify(::Proto::MessageBoardNoteOwnerChangeNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteOwnerChangeNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDNOTEOWNERCHANGENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void ApplyEnterOwnerScene(::miHoYo::HYG::Entities::EntityTransportPointData F9EF1CDB5AE4F0DF, ::System::UInt32 ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityTransportPointData, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_APPLYENTEROWNERSCENE_OFFSET))(this, F9EF1CDB5AE4F0DF, ABF0A19B81CAB3C5);
		}

		::System::Void SocialPlayerSetVisitChatVisibilityTypeReq(::System::UInt32 B77EF9728476584B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_OFFSET))(this, B77EF9728476584B);
		}

		::System::UInt32 GetSocialActivityLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETSOCIALACTIVITYLEVEL_OFFSET))(this);
		}

		::System::UInt32 get_LikeCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_LIKECOUNT_OFFSET))(this);
		}

		::System::UInt32 get_HistoryVisitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_HISTORYVISITCOUNT_OFFSET))(this);
		}

		::System::Void WorldTempCloseVisitReq_1(::Proto::WorldTempCloseVisitReason ABF0A19B81CAB3C5, ::System::Boolean FF35801296E502B5, ::Proto::SceneIndex* E767F731B7CE5C40, ::Proto::WorldBlueprintCloseVisitParam* F17D627A7C8141D9)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitReason, ::System::Boolean, ::Proto::SceneIndex*, ::Proto::WorldBlueprintCloseVisitParam*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_WORLDTEMPCLOSEVISITREQ_1_OFFSET))(this, ABF0A19B81CAB3C5, FF35801296E502B5, E767F731B7CE5C40, F17D627A7C8141D9);
		}

		::System::Void OnSocialPlayerQueryMainlandPermissionRsp(::Proto::SocialPlayerQueryMainlandPermissionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerQueryMainlandPermissionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Boolean IsMessageVisibleToLocalPlayer(::Proto::MessageBoardItem* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardItem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ISMESSAGEVISIBLETOLOCALPLAYER_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void OnSocialPlayerApplyVisitNotify(::Proto::SocialPlayerApplyVisitNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerApplyVisitNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERAPPLYVISITNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void OnFriendListNotify(::Proto::FriendListNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendListNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONFRIENDLISTNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::String* get_DisplayHostNote()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_DISPLAYHOSTNOTE_OFFSET))(this);
		}

		::System::Void OnMessageBoardReadMessageRsp(::Proto::MessageBoardReadMessageRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardReadMessageRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDREADMESSAGERSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void OnMessageBoardDeleteTagRsp(::Proto::MessageBoardDeleteTagRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardDeleteTagRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDDELETETAGRSP_OFFSET))(this, B211F7802949BF11);
		}

		::HYGProtoTool::ProtoList_1<::Proto::MessageBoardItem*>* get_VisibleMessageBoardDataList()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::MessageBoardItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_VISIBLEMESSAGEBOARDDATALIST_OFFSET))(this);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::SocialPlayerVisitingInfo*>* get_SocialWorldVisitingInfoDic()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::SocialPlayerVisitingInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_SOCIALWORLDVISITINGINFODIC_OFFSET))(this);
		}

		::System::String* get_PromoImageFileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_PROMOIMAGEFILEKEY_OFFSET))(this);
		}

		::miHoYo::HYG::PlayerVisit::PlayerVisitData_OwnerInfo get_WorldOwnerInfo()
		{
			return ((::miHoYo::HYG::PlayerVisit::PlayerVisitData_OwnerInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_WORLDOWNERINFO_OFFSET))(this);
		}

		::System::Void HandleApplyEnterOwnerScene(::System::UInt32 BCF3B8C270E7A4F7, ::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt64 F949F4906C841228, ::System::UInt32 ABF0A19B81CAB3C5, ::System::Boolean BCB8BD58C836D107)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt64, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_HANDLEAPPLYENTEROWNERSCENE_OFFSET))(this, BCF3B8C270E7A4F7, B7B1DD6A2D7BC6EC, F949F4906C841228, ABF0A19B81CAB3C5, BCB8BD58C836D107);
		}

		::System::String* get_DisplayPromoImageFileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_DISPLAYPROMOIMAGEFILEKEY_OFFSET))(this);
		}

		::Proto::PlayerVisitPermission* get_PlayerVisitPermission()
		{
			return ((::Proto::PlayerVisitPermission*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_PLAYERVISITPERMISSION_OFFSET))(this);
		}

		::System::Void ProcessVisitingPlayers(::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerVisitingInfo*>* EC4779FA4BB9E06E)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerVisitingInfo*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_PROCESSVISITINGPLAYERS_OFFSET))(this, EC4779FA4BB9E06E);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::SocialFriendInfo*>* get_FriendList()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::SocialFriendInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_FRIENDLIST_OFFSET))(this);
		}

		::System::UInt32 get_FromUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_FROMUID_OFFSET))(this);
		}

		::System::Void SocialPlayerQueryMainlandPermissionReq(::System::UInt32 FFE006310E0681EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_OFFSET))(this, FFE006310E0681EA);
		}

		::System::Void ReleaseProtoHoldings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_RELEASEPROTOHOLDINGS_OFFSET))(this);
		}

		::System::UInt32 get_DailyVisitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_DAILYVISITCOUNT_OFFSET))(this);
		}

		::System::Void MessageBoardAddMessageReq(::System::String* E4F2DCCA5EBA2BCF, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* B27866B16F8EEA8F, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDADDMESSAGEREQ_OFFSET))(this, E4F2DCCA5EBA2BCF, B27866B16F8EEA8F, B3D271288425E9AB);
		}

		::System::Void OnWorldAllDataNotify(::Proto::WorldAllDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldAllDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONWORLDALLDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Single GetSocialActivityLevelProgress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETSOCIALACTIVITYLEVELPROGRESS_OFFSET))(this);
		}

		::System::UInt32 get_VisitChatPermission()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_VISITCHATPERMISSION_OFFSET))(this);
		}

		::System::Void CacheNoteOwnerInfo(::Proto::MessageBoardNoteOwnerInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteOwnerInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_CACHENOTEOWNERINFO_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void RecordFirstQueryApply(::System::UInt32 F7EC5F813A1F395B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_RECORDFIRSTQUERYAPPLY_OFFSET))(this, F7EC5F813A1F395B);
		}

		::System::Boolean IsLocalPlayerSceneOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ISLOCALPLAYERSCENEOWNER_OFFSET))(this);
		}

		::System::Void OnSocialPlayerAskForVisitingNotify(::Proto::SocialPlayerAskForVisitingNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerAskForVisitingNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERASKFORVISITINGNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Boolean TryConsumeFirstQueryApply(::System::UInt32 F7EC5F813A1F395B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_TRYCONSUMEFIRSTQUERYAPPLY_OFFSET))(this, F7EC5F813A1F395B);
		}

		::HYGProtoTool::ProtoList_1<::Proto::WorldSocialVisitRecord*>* get_RecordList()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::WorldSocialVisitRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_RECORDLIST_OFFSET))(this);
		}

		::System::Void OnSocialWorldVisitInfoNotify(::Proto::SocialWorldVisitInfoNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialWorldVisitInfoNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALWORLDVISITINFONOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void RemoveExpiredFirstQueryApplies(::System::Int64 B03C6A3FBAB3B73E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_REMOVEEXPIREDFIRSTQUERYAPPLIES_OFFSET))(this, B03C6A3FBAB3B73E);
		}

		::System::Void OnSocialPlayerGotoSelfWorldNotify(::Proto::SocialPlayerGotoSelfWorldNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONSOCIALPLAYERGOTOSELFWORLDNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void CachePromoOwnerInfo(::Proto::MessageBoardPromoOwnerInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardPromoOwnerInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_CACHEPROMOOWNERINFO_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void GetSocialActivityLevelData(::System::UInt32& B87F71C1D8C0A03E, ::System::Single& EF9E7E51737F43B9, ::System::UInt32& B3AE88845EFE3CB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32&, ::System::Single&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GETSOCIALACTIVITYLEVELDATA_OFFSET))(this, B87F71C1D8C0A03E, EF9E7E51737F43B9, B3AE88845EFE3CB1);
		}

		::System::Boolean IsApplyEnterSceneBlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ISAPPLYENTERSCENEBLOCKED_OFFSET))(this);
		}

		::System::Void OnMessageBoardAllDataNotify(::Proto::MessageBoardAllDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAllDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONMESSAGEBOARDALLDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_MostPopularTagList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_MOSTPOPULARTAGLIST_OFFSET))(this);
		}

		::System::Void OnWorldUpdateOwnerConnectStatusNotify(::Proto::WorldUpdateOwnerConnectStatusNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerConnectStatusNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONWORLDUPDATEOWNERCONNECTSTATUSNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::HYGProtoTool::ProtoList_1<::Proto::MessageBoardItem*>* get_MessageBoardDataList()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::MessageBoardItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_MESSAGEBOARDDATALIST_OFFSET))(this);
		}

		::Proto::WorldTempCloseVisitReason get_WorldTempCloseVisitReason()
		{
			return ((::Proto::WorldTempCloseVisitReason(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_WORLDTEMPCLOSEVISITREASON_OFFSET))(this);
		}

		::System::Void _ApplyEnterOwnerScene_b__75_0(::Proto::ApplyEnterOwnerSceneRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEnterOwnerSceneRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA__APPLYENTEROWNERSCENE_B__75_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void BroadcastPromoImage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_BROADCASTPROMOIMAGE_OFFSET))(this);
		}

		::System::Void OnWorldUpdateOwnerNicknameNotify(::Proto::WorldUpdateOwnerNicknameNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerNicknameNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_ONWORLDUPDATEOWNERNICKNAMENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void MessageBoardLikeReq()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_MESSAGEBOARDLIKEREQ_OFFSET))(this);
		}

		::System::Void SocialPlayerGotoSelfWorldoperateReq(::System::UInt32 F7EC5F813A1F395B, ::System::Boolean A12FC6C3D439E49E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_OFFSET))(this, F7EC5F813A1F395B, A12FC6C3D439E49E);
		}

		::Proto::MessageBoardLighthouseVisibility get_PendingLighthouseVisibility()
		{
			return ((::Proto::MessageBoardLighthouseVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA_GET_PENDINGLIGHTHOUSEVISIBILITY_OFFSET))(this);
		}
	};
}
