#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class RiddleAnswerRsp; }
namespace Proto { class RiddleGetActivityInfoRsp; }
namespace Proto { class RiddleLanternPlayerData; }
namespace Proto { class RiddlePlayerActivityInfo; }
namespace Proto { class RiddlePlayerActivityInfoNotify; }
namespace Proto { class RiddleStageRewardData; }
namespace Proto { class RiddleTakeStageRewardRsp; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_RIDDLEMODULE_ABORTANSWERSESSION_OFFSET UNITYSDK_OFFSET(0xB3907C0)
#define MIHOYO_HYG_RIDDLEMODULE_APPLYACTIVITYINFO_OFFSET UNITYSDK_OFFSET(0xB38F690)
#define MIHOYO_HYG_RIDDLEMODULE_CLEARDATA_OFFSET UNITYSDK_OFFSET(0xB38F010)
#define MIHOYO_HYG_RIDDLEMODULE_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xB38F300)
#define MIHOYO_HYG_RIDDLEMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xB38F1B0)
#define MIHOYO_HYG_RIDDLEMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xB3902E0)
#define MIHOYO_HYG_RIDDLEMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xB391160)
#define MIHOYO_HYG_RIDDLEMODULE_GETACTIVEVALUE_OFFSET UNITYSDK_OFFSET(0xB391CA0)
#define MIHOYO_HYG_RIDDLEMODULE_GETEVENTID_OFFSET UNITYSDK_OFFSET(0xB390D00)
#define MIHOYO_HYG_RIDDLEMODULE_GETMAXACTIVEVALUE_OFFSET UNITYSDK_OFFSET(0xB390170)
#define MIHOYO_HYG_RIDDLEMODULE_GETREFRESHROUNDID_OFFSET UNITYSDK_OFFSET(0xB390920)
#define MIHOYO_HYG_RIDDLEMODULE_GETREMAINLANTERNCOUNT_OFFSET UNITYSDK_OFFSET(0xB38F3C0)
#define MIHOYO_HYG_RIDDLEMODULE_GETSTAGEREWARDLIST_OFFSET UNITYSDK_OFFSET(0xB391C00)
#define MIHOYO_HYG_RIDDLEMODULE_GETTOTALLANTERNCOUNT_OFFSET UNITYSDK_OFFSET(0xB390090)
#define MIHOYO_HYG_RIDDLEMODULE_HASACTIVITYINFO_OFFSET UNITYSDK_OFFSET(0xB38F260)
#define MIHOYO_HYG_RIDDLEMODULE_ISACTIVITYINFOTODAY_OFFSET UNITYSDK_OFFSET(0xB390F10)
#define MIHOYO_HYG_RIDDLEMODULE_ISINANSWERSESSION_OFFSET UNITYSDK_OFFSET(0xB391990)
#define MIHOYO_HYG_RIDDLEMODULE_ISLANTERNINTERACTED_OFFSET UNITYSDK_OFFSET(0xB390DA0)
#define MIHOYO_HYG_RIDDLEMODULE_ONDAILYREFRESH_OFFSET UNITYSDK_OFFSET(0xB391A50)
#define MIHOYO_HYG_RIDDLEMODULE_ONLUACONFIRMANSWERSESSIONABORT_OFFSET UNITYSDK_OFFSET(0xB3918F0)
#define MIHOYO_HYG_RIDDLEMODULE_ONRIDDLEANSWERRSP_OFFSET UNITYSDK_OFFSET(0xB391580)
#define MIHOYO_HYG_RIDDLEMODULE_ONRIDDLEGETACTIVITYINFORSP_OFFSET UNITYSDK_OFFSET(0xB3909C0)
#define MIHOYO_HYG_RIDDLEMODULE_ONRIDDLEPLAYERACTIVITYINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xB391D40)
#define MIHOYO_HYG_RIDDLEMODULE_ONRIDDLETAKESTAGEREWARDRSP_OFFSET UNITYSDK_OFFSET(0xB390210)
#define MIHOYO_HYG_RIDDLEMODULE_OPTIMISTICUPDATESTAGEREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xB390630)
#define MIHOYO_HYG_RIDDLEMODULE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xB390490)
#define MIHOYO_HYG_RIDDLEMODULE_REQUESTACTIVITYINFO_OFFSET UNITYSDK_OFFSET(0xB38FC90)
#define MIHOYO_HYG_RIDDLEMODULE_REQUESTANSWER_OFFSET UNITYSDK_OFFSET(0xB390A90)
#define MIHOYO_HYG_RIDDLEMODULE_REQUESTTAKESTAGEREWARD_OFFSET UNITYSDK_OFFSET(0xB391310)
#define MIHOYO_HYG_RIDDLEMODULE_TRYGETLANTERNINDEXBYGUID_OFFSET UNITYSDK_OFFSET(0xB391E20)
#define MIHOYO_HYG_RIDDLEMODULE_TRYGETLANTERNPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xB390FF0)
#define MIHOYO_HYG_RIDDLEMODULE_TRYGETSTAGEREWARD_OFFSET UNITYSDK_OFFSET(0xB38FEF0)
#define MIHOYO_HYG_RIDDLEMODULE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xB38FAD0)
#define MIHOYO_HYG_RIDDLEMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB38F570)
#define MIHOYO_HYG_RIDDLEMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xB38F250)
#define MIHOYO_HYG_RIDDLEMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xB391E10)
#define MIHOYO_HYG_RIDDLEMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xB38F3B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RiddleModule_TypeDefinitionIndex = 7298;

	class RiddleModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		static ::System::Boolean* StaticGet_GmIgnoreInteractedLimit()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RiddleModule_TypeDefinitionIndex)->GetStaticField(0x8B93, 1);
		}
		// static const ::System::UInt64 RiddleLanternPerformanceId = 0xB2E2867C; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* _guidToIndexDic; // 0x10
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::RiddleLanternPlayerData*>* _lanternPlayerDataDic; // 0x18
		::HYGProtoTool::ProtoList_1<::Proto::RiddleStageRewardData*>* _stageRewardList; // 0x20
		::System::UInt32 _pendingAnswerBeforeActive; // 0x28
		::System::UInt32 _maxActiveValue; // 0x2C
		::System::UInt32 _refreshRoundId; // 0x30
		::System::Boolean _hasActivityInfo; // 0x34
		::System::Boolean _pendingAnswerTip; // 0x35
		::System::Boolean _pendingAnswerIsCorrect; // 0x36
		::System::Byte _padding0[0x1];
		::System::UInt32 _eventId; // 0x38
		::System::UInt32 _activeValue; // 0x3C
		::System::UInt64 _activityInfoDayStamp; // 0x40
		::System::UInt64 _abortedSessionInitiatorGuid; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE__CTOR_OFFSET))(this);
		}

		::System::Void ClearData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_CLEARDATA_OFFSET))(this);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void __iFixBaseProxy_ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Boolean HasActivityInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_HASACTIVITYINFO_OFFSET))(this);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Int32 GetRemainLanternCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_GETREMAINLANTERNCOUNT_OFFSET))(this);
		}

		::System::Void ApplyActivityInfo(::Proto::RiddlePlayerActivityInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddlePlayerActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_APPLYACTIVITYINFO_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void RequestActivityInfo(::System::UInt32 F587995595C81441)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_REQUESTACTIVITYINFO_OFFSET))(this, F587995595C81441);
		}

		::System::Boolean TryGetStageReward(::System::UInt32 B419F9428D2BF167, ::Proto::RiddleStageRewardData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::RiddleStageRewardData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_TRYGETSTAGEREWARD_OFFSET))(this, B419F9428D2BF167, AB86B43DFE29D347);
		}

		::System::Int32 GetTotalLanternCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_GETTOTALLANTERNCOUNT_OFFSET))(this);
		}

		::System::UInt32 GetMaxActiveValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_GETMAXACTIVEVALUE_OFFSET))(this);
		}

		::System::Void OnRiddleTakeStageRewardRsp(::Proto::RiddleTakeStageRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleTakeStageRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_ONRIDDLETAKESTAGEREWARDRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_CREATE_OFFSET))(this);
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void OptimisticUpdateStageRewardCanTake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_OPTIMISTICUPDATESTAGEREWARDCANTAKE_OFFSET))(this);
		}

		::System::Void AbortAnswerSession()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_ABORTANSWERSESSION_OFFSET))(this);
		}

		::System::UInt32 GetRefreshRoundId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_GETREFRESHROUNDID_OFFSET))(this);
		}

		::System::Void OnRiddleGetActivityInfoRsp(::Proto::RiddleGetActivityInfoRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleGetActivityInfoRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_ONRIDDLEGETACTIVITYINFORSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void RequestAnswer(::System::UInt64 FFD02C3754DD2B09, ::System::UInt32 F686739699EBB088, ::System::Boolean E57D9E7A8054B320)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_REQUESTANSWER_OFFSET))(this, FFD02C3754DD2B09, F686739699EBB088, E57D9E7A8054B320);
		}

		::System::UInt32 GetEventId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_GETEVENTID_OFFSET))(this);
		}

		::System::Boolean IsLanternInteracted(::System::UInt32 F686739699EBB088)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_ISLANTERNINTERACTED_OFFSET))(this, F686739699EBB088);
		}

		::System::Boolean IsActivityInfoToday()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_ISACTIVITYINFOTODAY_OFFSET))(this);
		}

		::System::Boolean TryGetLanternPlayerData(::System::UInt32 F686739699EBB088, ::Proto::RiddleLanternPlayerData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::RiddleLanternPlayerData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_TRYGETLANTERNPLAYERDATA_OFFSET))(this, F686739699EBB088, AB86B43DFE29D347);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_DESTROY_OFFSET))(this);
		}

		::System::Void RequestTakeStageReward(::System::UInt32 B419F9428D2BF167, ::System::UInt32 F587995595C81441)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_REQUESTTAKESTAGEREWARD_OFFSET))(this, B419F9428D2BF167, F587995595C81441);
		}

		::System::Void OnRiddleAnswerRsp(::Proto::RiddleAnswerRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleAnswerRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_ONRIDDLEANSWERRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void OnLuaConfirmAnswerSessionAbort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_ONLUACONFIRMANSWERSESSIONABORT_OFFSET))(this);
		}

		static ::System::Boolean IsInAnswerSession()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_ISINANSWERSESSION_OFFSET))();
		}

		::System::Void OnDailyRefresh(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_ONDAILYREFRESH_OFFSET))(this, E6305A864FEE47A4);
		}

		::HYGProtoTool::ProtoList_1<::Proto::RiddleStageRewardData*>* GetStageRewardList()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::RiddleStageRewardData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_GETSTAGEREWARDLIST_OFFSET))(this);
		}

		::System::UInt32 GetActiveValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_GETACTIVEVALUE_OFFSET))(this);
		}

		::System::Void OnRiddlePlayerActivityInfoNotify(::Proto::RiddlePlayerActivityInfoNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddlePlayerActivityInfoNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_ONRIDDLEPLAYERACTIVITYINFONOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Boolean TryGetLanternIndexByGuid(::System::UInt64 FFD02C3754DD2B09, ::System::UInt32& F686739699EBB088)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEMODULE_TRYGETLANTERNINDEXBYGUID_OFFSET))(this, FFD02C3754DD2B09, F686739699EBB088);
		}
	};
}
