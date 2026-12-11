#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChatSenderType.h"
#include "unitysdk/Proto/ChatChannelGroupFlag.h"
#include "unitysdk/Proto/ChatChannelGroupType.h"
#include "unitysdk/Proto/ChatSenderStatus.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/System/Nullable_1.h"

class ChatData_AC01ACAF9A7149DA;
class ChatData_ChatTranslationResult;
class ChatData_LiteTranslationBatchResult;
class ChatData_TextTranslationResult;
class ChatRecord;
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class JSONObject; }
namespace Proto { class ChannelChatNotify; }
namespace Proto { class ChatChannel; }
namespace Proto { class ChatChannelGroupInfo; }
namespace Proto { class NpcChatContent; }
namespace Proto { class PlayerChatContent; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHATDATA_ADDAICHATRECORD_OFFSET UNITYSDK_OFFSET(0xA17E690)
#define CHATDATA_ADDCHATRECORD_OFFSET UNITYSDK_OFFSET(0xA179480)
#define CHATDATA_ADDNPCCHATRECORD_OFFSET UNITYSDK_OFFSET(0xA17B7A0)
#define CHATDATA_ADDPLAYERCHATRECORD_OFFSET UNITYSDK_OFFSET(0xA17DFE0)
#define CHATDATA_ALLOCATERECORDSENDTIME_OFFSET UNITYSDK_OFFSET(0xA17B900)
#define CHATDATA_APPENDTRANSLATEMESSAGE_OFFSET UNITYSDK_OFFSET(0xA179810)
#define CHATDATA_ARMPENDINGTRANSLATETIMER_OFFSET UNITYSDK_OFFSET(0xA17A6F0)
#define CHATDATA_ARMTRANSLATEINITTIMER_OFFSET UNITYSDK_OFFSET(0xA185700)
#define CHATDATA_BUILDANDSENDCHANNELCHATREQ_OFFSET UNITYSDK_OFFSET(0xA179B90)
#define CHATDATA_BUILDPENDINGTRANSLATEFAILURE_OFFSET UNITYSDK_OFFSET(0xA179130)
#define CHATDATA_BUILDTEXTTRANSLATIONFAILURE_OFFSET UNITYSDK_OFFSET(0xA17AAF0)
#define CHATDATA_BUILDTRANSLATEINITARGS_OFFSET UNITYSDK_OFFSET(0xA17BE30)
#define CHATDATA_BUILDTRANSLATEMESSAGEJSON_OFFSET UNITYSDK_OFFSET(0xA17AC30)
#define CHATDATA_CANJOINCHATRECORD_OFFSET UNITYSDK_OFFSET(0xA17CA80)
#define CHATDATA_CANRECEIVEFROMNOTIFYGROUPINFOS_OFFSET UNITYSDK_OFFSET(0xA17C830)
#define CHATDATA_CLEARCHATRECORDS_OFFSET UNITYSDK_OFFSET(0xA181780)
#define CHATDATA_CLEARTRANSLATECACHE_OFFSET UNITYSDK_OFFSET(0xA17A950)
#define CHATDATA_CLEARTRANSLATECONTEXT_OFFSET UNITYSDK_OFFSET(0xA181480)
#define CHATDATA_CLEARTRANSLATESCENECONTEXT_OFFSET UNITYSDK_OFFSET(0xA181540)
#define CHATDATA_COMPLETEPENDINGTRANSLATE_OFFSET UNITYSDK_OFFSET(0xA1818F0)
#define CHATDATA_COMPUTETEXTSTABLEID_OFFSET UNITYSDK_OFFSET(0xA1841F0)
#define CHATDATA_COMPUTEUIDTIMEMD5_OFFSET UNITYSDK_OFFSET(0xA17B040)
#define CHATDATA_DESTROY_OFFSET UNITYSDK_OFFSET(0xA1861F0)
#define CHATDATA_DISPATCHPENDINGTRANSLATETIMEOUT_OFFSET UNITYSDK_OFFSET(0xA178F90)
#define CHATDATA_DISPATCHPENDINGTRANSLATE_OFFSET UNITYSDK_OFFSET(0xA1792B0)
#define CHATDATA_DOTRANSLATEREQUEST_OFFSET UNITYSDK_OFFSET(0xA181C10)
#define CHATDATA_DOTRANSLATETEXTREQUEST_OFFSET UNITYSDK_OFFSET(0xA17EFD0)
#define CHATDATA_ENSURETRANSLATEINITIALIZED_OFFSET UNITYSDK_OFFSET(0xA185160)
#define CHATDATA_EXPIREPENDINGTRANSLATE_OFFSET UNITYSDK_OFFSET(0xA185530)
#define CHATDATA_EXPIRETRANSLATEINIT_OFFSET UNITYSDK_OFFSET(0xA186770)
#define CHATDATA_FAILLITEBATCH_OFFSET UNITYSDK_OFFSET(0xA178DD0)
#define CHATDATA_GENERATESCENEID_OFFSET UNITYSDK_OFFSET(0xA17EB80)
#define CHATDATA_GETALLCHATRECORDS_OFFSET UNITYSDK_OFFSET(0xA186300)
#define CHATDATA_GETALLPUBLICCHAT_OFFSET UNITYSDK_OFFSET(0xA185E50)
#define CHATDATA_GETCHATRECORDCOUNT_OFFSET UNITYSDK_OFFSET(0xA186140)
#define CHATDATA_GETCHATRECORDSBYSENDER_OFFSET UNITYSDK_OFFSET(0xA178AB0)
#define CHATDATA_GETCURRENTPLAYERGROUPINFOS_OFFSET UNITYSDK_OFFSET(0xA179F40)
#define CHATDATA_GETPLAYERLOCALLANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0xA182BF0)
#define CHATDATA_GETRECENTCHATRECORDS_OFFSET UNITYSDK_OFFSET(0xA185FC0)
#define CHATDATA_GETTRANSLATEDTEXTBYSENDERANDTIME_OFFSET UNITYSDK_OFFSET(0xA185B00)
#define CHATDATA_GET_CHATRECORDTRANSLATECLIENTCACHEENABLED_OFFSET UNITYSDK_OFFSET(0xA1836B0)
#define CHATDATA_GET_CHATRECORDTRANSLATESERVERCACHEENABLED_OFFSET UNITYSDK_OFFSET(0xA1836C0)
#define CHATDATA_GET_CURPLAYERNUM_OFFSET UNITYSDK_OFFSET(0xA1812F0)
#define CHATDATA_GET_CURRENTTRANSLATESCENEID_OFFSET UNITYSDK_OFFSET(0xA180F20)
#define CHATDATA_GET_ISAUTOTRANSLATE_OFFSET UNITYSDK_OFFSET(0xA183AD0)
#define CHATDATA_GET_ISTRANSLATEINITIALIZED_OFFSET UNITYSDK_OFFSET(0xA17B160)
#define CHATDATA_GET_TRANSLATECACHEDIR_OFFSET UNITYSDK_OFFSET(0xA17C0B0)
#define CHATDATA_HASAICHATRECORD_OFFSET UNITYSDK_OFFSET(0xA181B70)
#define CHATDATA_INITTRANSLATEMODULE_OFFSET UNITYSDK_OFFSET(0xA17B170)
#define CHATDATA_INVOKETRANSLATEINIT_OFFSET UNITYSDK_OFFSET(0xA17B2D0)
#define CHATDATA_ISINSAMECHAIRCHATROOM_OFFSET UNITYSDK_OFFSET(0xA17B9F0)
#define CHATDATA_ISNPCWITHINDISTANCE_OFFSET UNITYSDK_OFFSET(0xA17E220)
#define CHATDATA_ISPLAYERWITHINDISTANCE_OFFSET UNITYSDK_OFFSET(0xA17DBC0)
#define CHATDATA_ISSTREETGROUPMESSAGE_OFFSET UNITYSDK_OFFSET(0xA17D9F0)
#define CHATDATA_LANGUAGETYPETOSDKCODE_OFFSET UNITYSDK_OFFSET(0xA182D50)
#define CHATDATA_LITETRANSLATEONCE_1_OFFSET UNITYSDK_OFFSET(0xA1805E0)
#define CHATDATA_LITETRANSLATEONCE_OFFSET UNITYSDK_OFFSET(0xA180470)
#define CHATDATA_LITETRANSLATE_1_OFFSET UNITYSDK_OFFSET(0xA185D70)
#define CHATDATA_LITETRANSLATE_OFFSET UNITYSDK_OFFSET(0xA1848D0)
#define CHATDATA_ONCHANNELCHATNOTIFY_OFFSET UNITYSDK_OFFSET(0xA17CF10)
#define CHATDATA_PARSELITETRANSLATERESPONSE_OFFSET UNITYSDK_OFFSET(0xA17F5F0)
#define CHATDATA_READSDKSTRING_OFFSET UNITYSDK_OFFSET(0xA1802E0)
#define CHATDATA_READSDKTRANSLATERESULTEXTRAS_OFFSET UNITYSDK_OFFSET(0xA17B460)
#define CHATDATA_REFRESHALLCHATRECORDSTEXT_OFFSET UNITYSDK_OFFSET(0xA184410)
#define CHATDATA_REQUESTAUTHKEYTHENTRANSLATE_OFFSET UNITYSDK_OFFSET(0xA183090)
#define CHATDATA_REQUESTTRANSLATEAUTHKEY_OFFSET UNITYSDK_OFFSET(0xA17ED90)
#define CHATDATA_REQUESTTRANSLATECHATRECORD_OFFSET UNITYSDK_OFFSET(0xA186520)
#define CHATDATA_REQUESTTRANSLATERECORD_OFFSET UNITYSDK_OFFSET(0xA182230)
#define CHATDATA_REQUESTTRANSLATETEXT_1_OFFSET UNITYSDK_OFFSET(0xA183B90)
#define CHATDATA_REQUESTTRANSLATETEXT_2_OFFSET UNITYSDK_OFFSET(0xA183930)
#define CHATDATA_REQUESTTRANSLATETEXT_OFFSET UNITYSDK_OFFSET(0xA183840)
#define CHATDATA_SENDCHANNELCHATREQ_OFFSET UNITYSDK_OFFSET(0xA180F30)
#define CHATDATA_SENDINPUTSTATEREQ_OFFSET UNITYSDK_OFFSET(0xA1845A0)
#define CHATDATA_SENDPRIVATECHATREQ_OFFSET UNITYSDK_OFFSET(0xA180830)
#define CHATDATA_SETCHATRECORDTRANSLATECACHEPOLICY_OFFSET UNITYSDK_OFFSET(0xA186470)
#define CHATDATA_SETTRANSLATECONTEXTBYCONTENT_OFFSET UNITYSDK_OFFSET(0xA17E7E0)
#define CHATDATA_SETTRANSLATECONTEXT_OFFSET UNITYSDK_OFFSET(0xA180AB0)
#define CHATDATA_SET_ISAUTOTRANSLATE_OFFSET UNITYSDK_OFFSET(0xA183AC0)
#define CHATDATA_STOPPENDINGTRANSLATETIMER_OFFSET UNITYSDK_OFFSET(0xA17C6B0)
#define CHATDATA_STOPTRANSLATEINITTIMER_OFFSET UNITYSDK_OFFSET(0xA1836D0)
#define CHATDATA_SWEEPEXPIREDPENDINGTRANSLATES_OFFSET UNITYSDK_OFFSET(0xA17C110)
#define CHATDATA_TRANSLATEONCE_1_OFFSET UNITYSDK_OFFSET(0xA184340)
#define CHATDATA_TRANSLATEONCE_2_OFFSET UNITYSDK_OFFSET(0xA183490)
#define CHATDATA_TRANSLATEONCE_3_OFFSET UNITYSDK_OFFSET(0xA185EF0)
#define CHATDATA_TRANSLATEONCE_OFFSET UNITYSDK_OFFSET(0xA183300)
#define CHATDATA_TRYGETEDITORAUTHOVERRIDE_OFFSET UNITYSDK_OFFSET(0xA183AE0)
#define CHATDATA_TRYGETTRANSLATEDTEXTBYSENDERANDTIME_OFFSET UNITYSDK_OFFSET(0xA185BF0)
#define CHATDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA185930)

inline static constexpr unsigned int ChatData_TypeDefinitionIndex = 24017;

class ChatData : public ::System::Object
{
public:
	// static const ::System::Int32 MAX_CHAT_RECORDS = 0x64; // 0x0
	// static const ::System::String* HYG_TRANSLATE_AUTH_KEY; // 0x0
	// static const ::System::UInt32 ver = 0x1; // 0x0
	// static const ::System::Int32 TRANSLATE_TIMEOUT_MS = 0x2710; // 0x0
	// static const ::System::Int32 MAX_TRANSLATE_CONTEXT_SIZE = 0x32; // 0x0
	// static const ::System::String* TRANSLATE_CACHE_DIR_NAME; // 0x0
	// static const ::System::Int32 TRANSLATE_CACHE_CAP_LINES = 0x9C4; // 0x0
	// static const ::System::String* SDK_KEY_RESULTS; // 0x0
	// static const ::System::String* SDK_KEY_ID; // 0x0
	// static const ::System::String* SDK_KEY_TRANSLATED; // 0x0
	// static const ::System::String* SDK_KEY_SOURCE_LANG; // 0x0
	// static const ::System::Int32 LITE_TRANSLATE_STATUS_NONE = -0x1; // 0x0
	// static const ::System::String* ONCE_TRANSLATE_SCENE_PREFIX; // 0x0
	// static const ::System::Int32 MAX_TRANSLATE_INIT_WAITERS = 0x40; // 0x0
	// static const ::System::Single TRANSLATE_INIT_TIMEOUT_SEC; // 0x0
	// static const ::System::Single PENDING_TRANSLATE_TIMEOUT_SEC; // 0x0
	// static const ::System::Int32 MAX_PENDING_TRANSLATE_WAITERS = 0x20; // 0x0
	// static const ::System::Int32 PENDING_TRANSLATE_SWEEP_THRESHOLD = 0x40; // 0x0
	::System::Collections::Generic::List_1<::System::Action_1<::System::Boolean>*>* _translateInitWaiters; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt64>* _curPlayerHashSet; // 0x18
	::System::Collections::Generic::List_1<::ChatRecord*>* _chatRecords; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_3<::System::UInt32, ::System::Int64, ::Proto::LanguageType>, ::System::Object*>* _pendingTranslateRequests; // 0x28
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::ChatChannel*>* _publicChannelDic; // 0x30
	::System::String* _currentTranslateSceneId; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::Int64>, ::ChatRecord*>* _chatRecordsBySenderAndTime; // 0x40
	::System::Int32 _translateInitTimerId; // 0x48
	::System::Int32 _aiChatRecordCount; // 0x4C
	::System::Int64 _lastAllocatedSendTime; // 0x50
	::System::UInt64 _onceTranslateSeq; // 0x58
	::System::Int32 _translateInitEpoch; // 0x60
	::System::Boolean _chatRecordTranslateServerCache; // 0x64
	::System::Boolean _chatRecordTranslateClientCache; // 0x65
	::System::Boolean _isAutoTranslate; // 0x66
	::System::Boolean _translateInitialized; // 0x67
	::System::Single _translateInitDeadline; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::ChatRecord*>* GetChatRecordsBySender(::ChatSenderType A04B7E51180E4B88, ::System::Nullable_1<::System::UInt64> EA4571B110FCB982)
	{
		return ((::System::Collections::Generic::List_1<::ChatRecord*>*(*)(::PVOID, ::ChatSenderType, ::System::Nullable_1<::System::UInt64>))((::PBYTE)hIl2Cpp + CHATDATA_GETCHATRECORDSBYSENDER_OFFSET))(this, A04B7E51180E4B88, EA4571B110FCB982);
	}

	static ::System::Void FailLiteBatch(::ChatData_LiteTranslationBatchResult* A645D600EC35B1B2, ::System::Int32 A24737F408AC5048, ::System::String* F09C4FCB7F1F4F7F)
	{
		return ((::System::Void(*)(::ChatData_LiteTranslationBatchResult*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_FAILLITEBATCH_OFFSET))(A645D600EC35B1B2, A24737F408AC5048, F09C4FCB7F1F4F7F);
	}

	static ::System::Void DispatchPendingTranslateTimeout(::ChatData_AC01ACAF9A7149DA* F57FC2D4DBE7DE61, ::System::Boolean AAD94A4E78D07E7E)
	{
		return ((::System::Void(*)(::ChatData_AC01ACAF9A7149DA*, ::System::Boolean))((::PBYTE)hIl2Cpp + CHATDATA_DISPATCHPENDINGTRANSLATETIMEOUT_OFFSET))(F57FC2D4DBE7DE61, AAD94A4E78D07E7E);
	}

	::System::Void AddChatRecord(::ChatRecord* F9C291AAA6D3D08C)
	{
		return ((::System::Void(*)(::PVOID, ::ChatRecord*))((::PBYTE)hIl2Cpp + CHATDATA_ADDCHATRECORD_OFFSET))(this, F9C291AAA6D3D08C);
	}

	::System::Boolean BuildAndSendChannelChatReq(::Proto::ChatChannel* A570FEFEFC718E76, ::Proto::PlayerChatContent* F1FB0FA4E4C0421C, ::Proto::NpcChatContent* EEFF59DEFDE2E806, ::System::Action_1<::System::Boolean>* A47B8438B7CF25A1)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::ChatChannel*, ::Proto::PlayerChatContent*, ::Proto::NpcChatContent*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CHATDATA_BUILDANDSENDCHANNELCHATREQ_OFFSET))(this, A570FEFEFC718E76, F1FB0FA4E4C0421C, EEFF59DEFDE2E806, A47B8438B7CF25A1);
	}

	::System::Void ArmPendingTranslateTimer(::System::ValueTuple_3<::System::UInt32, ::System::Int64, ::Proto::LanguageType> A4976DFCF4542F84, ::ChatData_AC01ACAF9A7149DA* F57FC2D4DBE7DE61)
	{
		return ((::System::Void(*)(::PVOID, ::System::ValueTuple_3<::System::UInt32, ::System::Int64, ::Proto::LanguageType>, ::ChatData_AC01ACAF9A7149DA*))((::PBYTE)hIl2Cpp + CHATDATA_ARMPENDINGTRANSLATETIMER_OFFSET))(this, A4976DFCF4542F84, F57FC2D4DBE7DE61);
	}

	::System::Void ClearTranslateCache(::System::Action_2<::System::Boolean, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + CHATDATA_CLEARTRANSLATECACHE_OFFSET))(this, AC076349D84DE1D2);
	}

	static ::ChatData_TextTranslationResult* BuildTextTranslationFailure(::System::String* A2844BA7B3ADC246, ::System::String* FF83ADF8264D02DB, ::System::Int32 A24737F408AC5048, ::System::String* F09C4FCB7F1F4F7F)
	{
		return ((::ChatData_TextTranslationResult*(*)(::System::String*, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_BUILDTEXTTRANSLATIONFAILURE_OFFSET))(A2844BA7B3ADC246, FF83ADF8264D02DB, A24737F408AC5048, F09C4FCB7F1F4F7F);
	}

	::MiHoYo::SDK::JSONObject* BuildTranslateMessageJson(::ChatRecord* F9C291AAA6D3D08C)
	{
		return ((::MiHoYo::SDK::JSONObject*(*)(::PVOID, ::ChatRecord*))((::PBYTE)hIl2Cpp + CHATDATA_BUILDTRANSLATEMESSAGEJSON_OFFSET))(this, F9C291AAA6D3D08C);
	}

	::System::Boolean get_IsTranslateInitialized()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_GET_ISTRANSLATEINITIALIZED_OFFSET))(this);
	}

	::System::Void InitTranslateModule(::System::Action_2<::System::Boolean, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + CHATDATA_INITTRANSLATEMODULE_OFFSET))(this, AC076349D84DE1D2);
	}

	static ::System::Void ReadSdkTranslateResultExtras(::MiHoYo::SDK::JSONNode* EA1F427F0A194C0C, ::System::Boolean& F5ECC4BAEF71C1B7, ::System::Int32& FC02BB7FB59F5CE6, ::System::Boolean& AF52AFBDB6062154, ::System::String*& AD3A60B68DFED0AE)
	{
		return ((::System::Void(*)(::MiHoYo::SDK::JSONNode*, ::System::Boolean&, ::System::Int32&, ::System::Boolean&, ::System::String*&))((::PBYTE)hIl2Cpp + CHATDATA_READSDKTRANSLATERESULTEXTRAS_OFFSET))(EA1F427F0A194C0C, F5ECC4BAEF71C1B7, FC02BB7FB59F5CE6, AF52AFBDB6062154, AD3A60B68DFED0AE);
	}

	::System::Void AddNpcChatRecord(::System::UInt32 B788E12567C9D8B4, ::System::String* F021CE3C1D8C05D8, ::System::String* BCBDC8B54249E3F2, ::System::String* A2844BA7B3ADC246)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_ADDNPCCHATRECORD_OFFSET))(this, B788E12567C9D8B4, F021CE3C1D8C05D8, BCBDC8B54249E3F2, A2844BA7B3ADC246);
	}

	::System::Void AppendTranslateMessage(::ChatRecord* F9C291AAA6D3D08C)
	{
		return ((::System::Void(*)(::PVOID, ::ChatRecord*))((::PBYTE)hIl2Cpp + CHATDATA_APPENDTRANSLATEMESSAGE_OFFSET))(this, F9C291AAA6D3D08C);
	}

	::System::Boolean IsInSameChairChatRoom(::System::UInt32 EA4571B110FCB982)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CHATDATA_ISINSAMECHAIRCHATROOM_OFFSET))(this, EA4571B110FCB982);
	}

	static ::System::String* BuildTranslateInitArgs()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + CHATDATA_BUILDTRANSLATEINITARGS_OFFSET))();
	}

	::System::Void InvokeTranslateInit(::System::Action_2<::System::Boolean, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + CHATDATA_INVOKETRANSLATEINIT_OFFSET))(this, AC076349D84DE1D2);
	}

	::System::Collections::Generic::List_1<::Proto::ChatChannelGroupInfo*>* GetCurrentPlayerGroupInfos()
	{
		return ((::System::Collections::Generic::List_1<::Proto::ChatChannelGroupInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_GETCURRENTPLAYERGROUPINFOS_OFFSET))(this);
	}

	::System::Void SweepExpiredPendingTranslates()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_SWEEPEXPIREDPENDINGTRANSLATES_OFFSET))(this);
	}

	::System::Boolean CanReceiveFromNotifyGroupInfos(::Proto::ChannelChatNotify* E05ADB366E3A07DE)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::ChannelChatNotify*))((::PBYTE)hIl2Cpp + CHATDATA_CANRECEIVEFROMNOTIFYGROUPINFOS_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void OnChannelChatNotify(::Proto::ChannelChatNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatNotify*))((::PBYTE)hIl2Cpp + CHATDATA_ONCHANNELCHATNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void SetTranslateContextByContent(::System::String* EE7BAD7D08F5004D, ::System::String* B7B1DD6A2D7BC6EC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_SETTRANSLATECONTEXTBYCONTENT_OFFSET))(this, EE7BAD7D08F5004D, B7B1DD6A2D7BC6EC);
	}

	::System::Void RequestTranslateAuthKey(::System::Action_3<::System::Boolean, ::System::String*, ::System::UInt32>* EF174816267C8F35)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::Boolean, ::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + CHATDATA_REQUESTTRANSLATEAUTHKEY_OFFSET))(this, EF174816267C8F35);
	}

	static ::System::String* GenerateSceneId()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + CHATDATA_GENERATESCENEID_OFFSET))();
	}

	static ::System::Void StopPendingTranslateTimer(::ChatData_AC01ACAF9A7149DA* F57FC2D4DBE7DE61)
	{
		return ((::System::Void(*)(::ChatData_AC01ACAF9A7149DA*))((::PBYTE)hIl2Cpp + CHATDATA_STOPPENDINGTRANSLATETIMER_OFFSET))(F57FC2D4DBE7DE61);
	}

	::System::Void DoTranslateTextRequest(::System::String* B7B1DD6A2D7BC6EC, ::System::UInt32 AADD0D3A1538740E, ::System::Int64 E593720934ACDA9A, ::System::String* FD7D463909F66766, ::System::String* FF83ADF8264D02DB, ::System::String* B38C99CC477B471F, ::System::String* B89F2DC59A4B5757, ::System::UInt32 BE23954CA48BE763, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::Int64, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CHATDATA_DOTRANSLATETEXTREQUEST_OFFSET))(this, B7B1DD6A2D7BC6EC, AADD0D3A1538740E, E593720934ACDA9A, FD7D463909F66766, FF83ADF8264D02DB, B38C99CC477B471F, B89F2DC59A4B5757, BE23954CA48BE763, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
	}

	static ::System::Void ParseLiteTranslateResponse(::System::String* EE796DED5AB247FA, ::ChatData_LiteTranslationBatchResult* A645D600EC35B1B2, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* FE5DB1DC5510ABB9)
	{
		return ((::System::Void(*)(::System::String*, ::ChatData_LiteTranslationBatchResult*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + CHATDATA_PARSELITETRANSLATERESPONSE_OFFSET))(EE796DED5AB247FA, A645D600EC35B1B2, FE5DB1DC5510ABB9);
	}

	::System::Void LiteTranslateOnce(::System::String* A2844BA7B3ADC246, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + CHATDATA_LITETRANSLATEONCE_OFFSET))(this, A2844BA7B3ADC246, AC076349D84DE1D2);
	}

	::System::Boolean SendPrivateChatReq(::System::UInt32 FFE006310E0681EA, ::System::String* B90800EAF03745D4, ::System::UInt32 AFB7E0782E1CD684, ::System::UInt32 AABB6C40961E3E9C, ::System::Action_1<::System::Boolean>* A47B8438B7CF25A1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CHATDATA_SENDPRIVATECHATREQ_OFFSET))(this, FFE006310E0681EA, B90800EAF03745D4, AFB7E0782E1CD684, AABB6C40961E3E9C, A47B8438B7CF25A1);
	}

	::System::Void SetTranslateContext(::System::String* B7B1DD6A2D7BC6EC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_SETTRANSLATECONTEXT_OFFSET))(this, B7B1DD6A2D7BC6EC);
	}

	::System::Boolean IsNpcWithinDistance(::System::UInt32 B5E838D11F7E6DA5, ::System::Single F4166908BE084656)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + CHATDATA_ISNPCWITHINDISTANCE_OFFSET))(this, B5E838D11F7E6DA5, F4166908BE084656);
	}

	static ::System::String* ComputeUidTimeMd5(::System::UInt32 AADD0D3A1538740E, ::System::Int64 E593720934ACDA9A)
	{
		return ((::System::String*(*)(::System::UInt32, ::System::Int64))((::PBYTE)hIl2Cpp + CHATDATA_COMPUTEUIDTIMEMD5_OFFSET))(AADD0D3A1538740E, E593720934ACDA9A);
	}

	static ::System::String* ReadSdkString(::MiHoYo::SDK::JSONNode* B689296A1EA608B3, ::System::String* A4976DFCF4542F84)
	{
		return ((::System::String*(*)(::MiHoYo::SDK::JSONNode*, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_READSDKSTRING_OFFSET))(B689296A1EA608B3, A4976DFCF4542F84);
	}

	::System::String* get_CurrentTranslateSceneId()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_GET_CURRENTTRANSLATESCENEID_OFFSET))(this);
	}

	::System::Boolean SendChannelChatReq(::System::UInt32 FA612E07FD9416A8, ::System::String* B90800EAF03745D4, ::System::UInt32 AFB7E0782E1CD684, ::System::UInt32 AABB6C40961E3E9C, ::System::Boolean A3B295F84D49AC5D, ::System::UInt32 B5E838D11F7E6DA5, ::System::Action_1<::System::Boolean>* A47B8438B7CF25A1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CHATDATA_SENDCHANNELCHATREQ_OFFSET))(this, FA612E07FD9416A8, B90800EAF03745D4, AFB7E0782E1CD684, AABB6C40961E3E9C, A3B295F84D49AC5D, B5E838D11F7E6DA5, A47B8438B7CF25A1);
	}

	::System::Int32 get_CurPlayerNum()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_GET_CURPLAYERNUM_OFFSET))(this);
	}

	::System::Void ClearTranslateContext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_CLEARTRANSLATECONTEXT_OFFSET))(this);
	}

	::System::Void ClearChatRecords()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_CLEARCHATRECORDS_OFFSET))(this);
	}

	::System::Void CompletePendingTranslate(::System::ValueTuple_3<::System::UInt32, ::System::Int64, ::Proto::LanguageType> A4976DFCF4542F84, ::ChatData_AC01ACAF9A7149DA* F57FC2D4DBE7DE61, ::ChatData_ChatTranslationResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::ValueTuple_3<::System::UInt32, ::System::Int64, ::Proto::LanguageType>, ::ChatData_AC01ACAF9A7149DA*, ::ChatData_ChatTranslationResult*))((::PBYTE)hIl2Cpp + CHATDATA_COMPLETEPENDINGTRANSLATE_OFFSET))(this, A4976DFCF4542F84, F57FC2D4DBE7DE61, EA4F97DD668BF1E6);
	}

	::System::Boolean HasAIChatRecord()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_HASAICHATRECORD_OFFSET))(this);
	}

	::System::Boolean IsStreetGroupMessage(::Proto::ChannelChatNotify* E05ADB366E3A07DE)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::ChannelChatNotify*))((::PBYTE)hIl2Cpp + CHATDATA_ISSTREETGROUPMESSAGE_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void DoTranslateRequest(::System::UInt32 EA4571B110FCB982, ::System::Int64 A4C9D17BDF4417E3, ::System::String* FD7D463909F66766, ::System::String* A395CDCB276E11A9, ::Proto::LanguageType AC1ED675BBBAD217, ::ChatRecord* F9C291AAA6D3D08C, ::System::String* B89F2DC59A4B5757, ::System::UInt32 BE23954CA48BE763, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int64, ::System::String*, ::System::String*, ::Proto::LanguageType, ::ChatRecord*, ::System::String*, ::System::UInt32, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CHATDATA_DOTRANSLATEREQUEST_OFFSET))(this, EA4571B110FCB982, A4C9D17BDF4417E3, FD7D463909F66766, A395CDCB276E11A9, AC1ED675BBBAD217, F9C291AAA6D3D08C, B89F2DC59A4B5757, BE23954CA48BE763, AC076349D84DE1D2);
	}

	::System::Void RequestTranslateRecord(::ChatRecord* F9C291AAA6D3D08C, ::Proto::LanguageType AC1ED675BBBAD217, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::ChatRecord*, ::Proto::LanguageType, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CHATDATA_REQUESTTRANSLATERECORD_OFFSET))(this, F9C291AAA6D3D08C, AC1ED675BBBAD217, AC076349D84DE1D2);
	}

	::System::Void TranslateOnce(::System::String* A2844BA7B3ADC246, ::System::String* B7B1DD6A2D7BC6EC, ::System::Boolean EB5381156F829A39, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + CHATDATA_TRANSLATEONCE_OFFSET))(this, A2844BA7B3ADC246, B7B1DD6A2D7BC6EC, EB5381156F829A39, AC076349D84DE1D2);
	}

	::System::Void RequestAuthKeyThenTranslate(::System::UInt32 EA4571B110FCB982, ::System::Int64 A4C9D17BDF4417E3, ::System::String* FD7D463909F66766, ::System::String* A395CDCB276E11A9, ::Proto::LanguageType AC1ED675BBBAD217, ::ChatRecord* F9C291AAA6D3D08C, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int64, ::System::String*, ::System::String*, ::Proto::LanguageType, ::ChatRecord*, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CHATDATA_REQUESTAUTHKEYTHENTRANSLATE_OFFSET))(this, EA4571B110FCB982, A4C9D17BDF4417E3, FD7D463909F66766, A395CDCB276E11A9, AC1ED675BBBAD217, F9C291AAA6D3D08C, AC076349D84DE1D2);
	}

	::System::Boolean get_ChatRecordTranslateClientCacheEnabled()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_GET_CHATRECORDTRANSLATECLIENTCACHEENABLED_OFFSET))(this);
	}

	static ::Proto::LanguageType GetPlayerLocalLanguageType()
	{
		return ((::Proto::LanguageType(*)())((::PBYTE)hIl2Cpp + CHATDATA_GETPLAYERLOCALLANGUAGETYPE_OFFSET))();
	}

	::System::Boolean get_ChatRecordTranslateServerCacheEnabled()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_GET_CHATRECORDTRANSLATESERVERCACHEENABLED_OFFSET))(this);
	}

	::System::Void StopTranslateInitTimer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_STOPTRANSLATEINITTIMER_OFFSET))(this);
	}

	::System::Int64 AllocateRecordSendTime()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_ALLOCATERECORDSENDTIME_OFFSET))(this);
	}

	static ::System::String* get_TranslateCacheDir()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + CHATDATA_GET_TRANSLATECACHEDIR_OFFSET))();
	}

	::System::Void RequestTranslateText(::System::String* A2844BA7B3ADC246, ::System::String* E211ABA90C2577D5, ::System::String* FF83ADF8264D02DB, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + CHATDATA_REQUESTTRANSLATETEXT_OFFSET))(this, A2844BA7B3ADC246, E211ABA90C2577D5, FF83ADF8264D02DB, AC076349D84DE1D2);
	}

	::System::Void set_IsAutoTranslate(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHATDATA_SET_ISAUTOTRANSLATE_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::String* LanguageTypeToSdkCode(::Proto::LanguageType F001312809ED3B48)
	{
		return ((::System::String*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + CHATDATA_LANGUAGETYPETOSDKCODE_OFFSET))(F001312809ED3B48);
	}

	::System::Boolean get_IsAutoTranslate()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_GET_ISAUTOTRANSLATE_OFFSET))(this);
	}

	static ::System::Boolean TryGetEditorAuthOverride(::System::String*& B89F2DC59A4B5757, ::System::UInt32& BE23954CA48BE763)
	{
		return ((::System::Boolean(*)(::System::String*&, ::System::UInt32&))((::PBYTE)hIl2Cpp + CHATDATA_TRYGETEDITORAUTHOVERRIDE_OFFSET))(B89F2DC59A4B5757, BE23954CA48BE763);
	}

	::System::Void RequestTranslateText_1(::System::String* A2844BA7B3ADC246, ::System::String* E211ABA90C2577D5, ::System::String* FF83ADF8264D02DB, ::System::String* B7B1DD6A2D7BC6EC, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CHATDATA_REQUESTTRANSLATETEXT_1_OFFSET))(this, A2844BA7B3ADC246, E211ABA90C2577D5, FF83ADF8264D02DB, B7B1DD6A2D7BC6EC, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
	}

	::System::Void TranslateOnce_1(::System::String* A2844BA7B3ADC246, ::System::String* B7B1DD6A2D7BC6EC, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + CHATDATA_TRANSLATEONCE_1_OFFSET))(this, A2844BA7B3ADC246, B7B1DD6A2D7BC6EC, AC076349D84DE1D2);
	}

	::System::Void RefreshAllChatRecordsText()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_REFRESHALLCHATRECORDSTEXT_OFFSET))(this);
	}

	::System::Boolean CanJoinChatRecord(::System::Collections::Generic::List_1<::Proto::ChatChannelGroupInfo*>* BD3B18B1ED62EC7F, ::Proto::ChatChannelGroupType F528D9C05BB23119, ::Proto::ChatChannelGroupFlag B3DD328ECBD71AEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::ChatChannelGroupInfo*>*, ::Proto::ChatChannelGroupType, ::Proto::ChatChannelGroupFlag))((::PBYTE)hIl2Cpp + CHATDATA_CANJOINCHATRECORD_OFFSET))(this, BD3B18B1ED62EC7F, F528D9C05BB23119, B3DD328ECBD71AEB);
	}

	::System::Boolean SendInputStateReq(::System::UInt32 FA612E07FD9416A8, ::System::Boolean EFC70C24415A2EFE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + CHATDATA_SENDINPUTSTATEREQ_OFFSET))(this, FA612E07FD9416A8, EFC70C24415A2EFE);
	}

	::System::Void LiteTranslate(::System::Collections::Generic::IList_1<::System::Object*>* A4EC6BB9DFA89506, ::System::String* FF83ADF8264D02DB, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Object*>*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CHATDATA_LITETRANSLATE_OFFSET))(this, A4EC6BB9DFA89506, FF83ADF8264D02DB, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
	}

	::System::Void ExpirePendingTranslate(::System::ValueTuple_3<::System::UInt32, ::System::Int64, ::Proto::LanguageType> A4976DFCF4542F84, ::ChatData_AC01ACAF9A7149DA* F57FC2D4DBE7DE61)
	{
		return ((::System::Void(*)(::PVOID, ::System::ValueTuple_3<::System::UInt32, ::System::Int64, ::Proto::LanguageType>, ::ChatData_AC01ACAF9A7149DA*))((::PBYTE)hIl2Cpp + CHATDATA_EXPIREPENDINGTRANSLATE_OFFSET))(this, A4976DFCF4542F84, F57FC2D4DBE7DE61);
	}

	::System::Void RequestTranslateText_2(::System::String* A2844BA7B3ADC246, ::System::String* E211ABA90C2577D5, ::System::String* FF83ADF8264D02DB, ::System::String* B7B1DD6A2D7BC6EC, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + CHATDATA_REQUESTTRANSLATETEXT_2_OFFSET))(this, A2844BA7B3ADC246, E211ABA90C2577D5, FF83ADF8264D02DB, B7B1DD6A2D7BC6EC, AC076349D84DE1D2);
	}

	::System::Void EnsureTranslateInitialized(::System::Action_1<::System::Boolean>* A64455A165712CD9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CHATDATA_ENSURETRANSLATEINITIALIZED_OFFSET))(this, A64455A165712CD9);
	}

	::System::String* GetTranslatedTextBySenderAndTime(::System::UInt32 EA4571B110FCB982, ::System::Int64 A4C9D17BDF4417E3, ::Proto::LanguageType E51124EF3BBC92A7)
	{
		return ((::System::String*(*)(::PVOID, ::System::UInt32, ::System::Int64, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + CHATDATA_GETTRANSLATEDTEXTBYSENDERANDTIME_OFFSET))(this, EA4571B110FCB982, A4C9D17BDF4417E3, E51124EF3BBC92A7);
	}

	::System::Boolean TryGetTranslatedTextBySenderAndTime(::System::UInt32 EA4571B110FCB982, ::System::Int64 A4C9D17BDF4417E3, ::Proto::LanguageType E51124EF3BBC92A7, ::System::String*& B8E497491E3930F5)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int64, ::Proto::LanguageType, ::System::String*&))((::PBYTE)hIl2Cpp + CHATDATA_TRYGETTRANSLATEDTEXTBYSENDERANDTIME_OFFSET))(this, EA4571B110FCB982, A4C9D17BDF4417E3, E51124EF3BBC92A7, B8E497491E3930F5);
	}

	::System::Void LiteTranslate_1(::System::Collections::Generic::IList_1<::System::Object*>* A4EC6BB9DFA89506, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Object*>*, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CHATDATA_LITETRANSLATE_1_OFFSET))(this, A4EC6BB9DFA89506, AC076349D84DE1D2);
	}

	::System::Void TranslateOnce_2(::System::String* A2844BA7B3ADC246, ::System::String* B7B1DD6A2D7BC6EC, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CHATDATA_TRANSLATEONCE_2_OFFSET))(this, A2844BA7B3ADC246, B7B1DD6A2D7BC6EC, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
	}

	static ::ChatData_ChatTranslationResult* BuildPendingTranslateFailure(::ChatRecord* F9C291AAA6D3D08C, ::Proto::LanguageType AC1ED675BBBAD217, ::System::Int32 A24737F408AC5048, ::System::String* F09C4FCB7F1F4F7F)
	{
		return ((::ChatData_ChatTranslationResult*(*)(::ChatRecord*, ::Proto::LanguageType, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_BUILDPENDINGTRANSLATEFAILURE_OFFSET))(F9C291AAA6D3D08C, AC1ED675BBBAD217, A24737F408AC5048, F09C4FCB7F1F4F7F);
	}

	::System::Void ClearTranslateSceneContext(::System::String* B7B1DD6A2D7BC6EC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_CLEARTRANSLATESCENECONTEXT_OFFSET))(this, B7B1DD6A2D7BC6EC);
	}

	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::ChatChannel*>* GetAllPublicChat()
	{
		return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::ChatChannel*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_GETALLPUBLICCHAT_OFFSET))(this);
	}

	static ::System::Void DispatchPendingTranslate(::ChatData_AC01ACAF9A7149DA* F57FC2D4DBE7DE61, ::ChatData_ChatTranslationResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::ChatData_AC01ACAF9A7149DA*, ::ChatData_ChatTranslationResult*))((::PBYTE)hIl2Cpp + CHATDATA_DISPATCHPENDINGTRANSLATE_OFFSET))(F57FC2D4DBE7DE61, EA4F97DD668BF1E6);
	}

	::System::Void TranslateOnce_3(::System::String* A2844BA7B3ADC246, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + CHATDATA_TRANSLATEONCE_3_OFFSET))(this, A2844BA7B3ADC246, AC076349D84DE1D2);
	}

	::System::Collections::Generic::List_1<::ChatRecord*>* GetRecentChatRecords(::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Collections::Generic::List_1<::ChatRecord*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHATDATA_GETRECENTCHATRECORDS_OFFSET))(this, A8641AFB2F850245);
	}

	::System::Int32 GetChatRecordCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_GETCHATRECORDCOUNT_OFFSET))(this);
	}

	::System::Boolean IsPlayerWithinDistance(::System::UInt32 EA4571B110FCB982, ::System::Single F4166908BE084656)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + CHATDATA_ISPLAYERWITHINDISTANCE_OFFSET))(this, EA4571B110FCB982, F4166908BE084656);
	}

	::System::Void Destroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_DESTROY_OFFSET))(this);
	}

	::System::Void LiteTranslateOnce_1(::System::String* A2844BA7B3ADC246, ::System::String* F91819856C862CCF, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CHATDATA_LITETRANSLATEONCE_1_OFFSET))(this, A2844BA7B3ADC246, F91819856C862CCF, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
	}

	static ::System::String* ComputeTextStableId(::System::String* A2844BA7B3ADC246)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_COMPUTETEXTSTABLEID_OFFSET))(A2844BA7B3ADC246);
	}

	::System::Void AddPlayerChatRecord(::System::UInt32 A4B2482ACF53D42D, ::System::String* FE54805C1D436984, ::System::String* A2844BA7B3ADC246, ::System::UInt32 AFB7E0782E1CD684, ::System::UInt32 AABB6C40961E3E9C, ::Proto::ChatSenderStatus E27A11B096479039)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*, ::System::UInt32, ::System::UInt32, ::Proto::ChatSenderStatus))((::PBYTE)hIl2Cpp + CHATDATA_ADDPLAYERCHATRECORD_OFFSET))(this, A4B2482ACF53D42D, FE54805C1D436984, A2844BA7B3ADC246, AFB7E0782E1CD684, AABB6C40961E3E9C, E27A11B096479039);
	}

	::System::Void ArmTranslateInitTimer(::System::Int32 FFD54682E2F0E337)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHATDATA_ARMTRANSLATEINITTIMER_OFFSET))(this, FFD54682E2F0E337);
	}

	::System::Collections::Generic::List_1<::ChatRecord*>* GetAllChatRecords()
	{
		return ((::System::Collections::Generic::List_1<::ChatRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_GETALLCHATRECORDS_OFFSET))(this);
	}

	::System::Void AddAIChatRecord(::System::UInt32 B788E12567C9D8B4, ::System::String* F021CE3C1D8C05D8, ::System::String* A2844BA7B3ADC246)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_ADDAICHATRECORD_OFFSET))(this, B788E12567C9D8B4, F021CE3C1D8C05D8, A2844BA7B3ADC246);
	}

	::System::Void SetChatRecordTranslateCachePolicy(::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CHATDATA_SETCHATRECORDTRANSLATECACHEPOLICY_OFFSET))(this, E11A261BBA9F077C, EF79395D89367DA9);
	}

	::System::Void RequestTranslateChatRecord(::System::UInt32 EA4571B110FCB982, ::System::Int64 A4C9D17BDF4417E3, ::Proto::LanguageType AC1ED675BBBAD217, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int64, ::Proto::LanguageType, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CHATDATA_REQUESTTRANSLATECHATRECORD_OFFSET))(this, EA4571B110FCB982, A4C9D17BDF4417E3, AC1ED675BBBAD217, AC076349D84DE1D2);
	}

	::System::Void ExpireTranslateInit(::System::Int32 FFD54682E2F0E337)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHATDATA_EXPIRETRANSLATEINIT_OFFSET))(this, FFD54682E2F0E337);
	}
};
