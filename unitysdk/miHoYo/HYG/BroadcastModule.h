#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/System/DateTime.h"

namespace Proto { class FinishFloatsThemeRsp; }
namespace Proto { class FloatsThemeDataNotify; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class BroadcastModule_BroadcastPreloadCallback; }
namespace miHoYo::HYG { class BroadcastModule_SentenceItem; }
namespace miHoYo::HYG { class BroadcastModule_ThemeSentenceItem; }
namespace miHoYo::HYG { class SimpleSphereLandDataSource; }
namespace miHoYo::HYG::Cutscene { class CutsceneManager_PreloadAsset; }
namespace miHoYo::HYG::Performance { class DialogCfg; }

#define MIHOYO_HYG_BROADCASTMODULE_APPLYLIGHTCHANNELMASKFROMSLOT_OFFSET UNITYSDK_OFFSET(0xB624F10)
#define MIHOYO_HYG_BROADCASTMODULE_CHECKBROADCASTINTERNAL_OFFSET UNITYSDK_OFFSET(0xB625350)
#define MIHOYO_HYG_BROADCASTMODULE_CHECKBROADCAST_OFFSET UNITYSDK_OFFSET(0xB628F40)
#define MIHOYO_HYG_BROADCASTMODULE_CHECKCANBROADCAST_OFFSET UNITYSDK_OFFSET(0xB624030)
#define MIHOYO_HYG_BROADCASTMODULE_CHECKEXCLUSIVESENTENCE_OFFSET UNITYSDK_OFFSET(0xB62AFB0)
#define MIHOYO_HYG_BROADCASTMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xB629220)
#define MIHOYO_HYG_BROADCASTMODULE_CLEAR_OFFSET UNITYSDK_OFFSET(0xB627A90)
#define MIHOYO_HYG_BROADCASTMODULE_COVERSENTENCELISTTODIALOGCFGLIST_OFFSET UNITYSDK_OFFSET(0xB628370)
#define MIHOYO_HYG_BROADCASTMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xB629AA0)
#define MIHOYO_HYG_BROADCASTMODULE_DELAYSETUPBROADCASTSCENE_OFFSET UNITYSDK_OFFSET(0xB627200)
#define MIHOYO_HYG_BROADCASTMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xB62AD30)
#define MIHOYO_HYG_BROADCASTMODULE_DISMISSLOAD_OFFSET UNITYSDK_OFFSET(0xB6239D0)
#define MIHOYO_HYG_BROADCASTMODULE_ENTERBROADCASTSCENE_OFFSET UNITYSDK_OFFSET(0xB62B320)
#define MIHOYO_HYG_BROADCASTMODULE_EXITBROADCASTSCENE_OFFSET UNITYSDK_OFFSET(0xB6272F0)
#define MIHOYO_HYG_BROADCASTMODULE_FILLIMPORTANTTYPESENTENCE_OFFSET UNITYSDK_OFFSET(0xB624700)
#define MIHOYO_HYG_BROADCASTMODULE_FILLLINKSENTENCE_OFFSET UNITYSDK_OFFSET(0xB626710)
#define MIHOYO_HYG_BROADCASTMODULE_FILLNORMALTYPESENTENCE_OFFSET UNITYSDK_OFFSET(0xB6292D0)
#define MIHOYO_HYG_BROADCASTMODULE_FLUSHFINISHFLOATSTHEMEREQS_OFFSET UNITYSDK_OFFSET(0xB628FE0)
#define MIHOYO_HYG_BROADCASTMODULE_GETCURRENTBORADCASTSENTENCECOUNT_OFFSET UNITYSDK_OFFSET(0xB626670)
#define MIHOYO_HYG_BROADCASTMODULE_GETDIALOGCFGBYSENTENCELIST_OFFSET UNITYSDK_OFFSET(0xB625EE0)
#define MIHOYO_HYG_BROADCASTMODULE_GETEFFECTIVESERVERLOCALTIME_OFFSET UNITYSDK_OFFSET(0xB628650)
#define MIHOYO_HYG_BROADCASTMODULE_GETEFFECTIVESERVERUTCSECONDS_OFFSET UNITYSDK_OFFSET(0xB628E70)
#define MIHOYO_HYG_BROADCASTMODULE_GETNEXTBORADCASTTYPE_OFFSET UNITYSDK_OFFSET(0xB62BA10)
#define MIHOYO_HYG_BROADCASTMODULE_GETPREVIOUSBORADCASTINDEX_OFFSET UNITYSDK_OFFSET(0xB6299F0)
#define MIHOYO_HYG_BROADCASTMODULE_GETPREVIOUSBORADCASTTYPE_OFFSET UNITYSDK_OFFSET(0xB62B280)
#define MIHOYO_HYG_BROADCASTMODULE_GET_GUGUENTITY_OFFSET UNITYSDK_OFFSET(0xB629A90)
#define MIHOYO_HYG_BROADCASTMODULE_GET_LOADSCENEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xB6249D0)
#define MIHOYO_HYG_BROADCASTMODULE_GET_QUEKEENTITY_OFFSET UNITYSDK_OFFSET(0xB62AD20)
#define MIHOYO_HYG_BROADCASTMODULE_INITSENTENCEITEMS_OFFSET UNITYSDK_OFFSET(0xB629B50)
#define MIHOYO_HYG_BROADCASTMODULE_ISBROADCASTTIMELIMIT_OFFSET UNITYSDK_OFFSET(0xB625740)
#define MIHOYO_HYG_BROADCASTMODULE_ISCOMMONCONFIGVARPASS_OFFSET UNITYSDK_OFFSET(0xB627B80)
#define MIHOYO_HYG_BROADCASTMODULE_ISSHOWINGBROADCAST_OFFSET UNITYSDK_OFFSET(0xB6265A0)
#define MIHOYO_HYG_BROADCASTMODULE_ISTHEMESENTENCELIMIT_OFFSET UNITYSDK_OFFSET(0xB6289D0)
#define MIHOYO_HYG_BROADCASTMODULE_ONDAILYREFRESHTIMEUPDATED_OFFSET UNITYSDK_OFFSET(0xB62AF00)
#define MIHOYO_HYG_BROADCASTMODULE_ONFINISHFLOATSTHEMERSP_OFFSET UNITYSDK_OFFSET(0xB62B580)
#define MIHOYO_HYG_BROADCASTMODULE_ONFLOATSTHEMEDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xB62B750)
#define MIHOYO_HYG_BROADCASTMODULE_PRELOADBROADCASTSCENE_OFFSET UNITYSDK_OFFSET(0xB626060)
#define MIHOYO_HYG_BROADCASTMODULE_RECORDBROADCASTTIME_OFFSET UNITYSDK_OFFSET(0xB6295F0)
#define MIHOYO_HYG_BROADCASTMODULE_RECORDCONFIGVARPASSRESULT_OFFSET UNITYSDK_OFFSET(0xB62ADE0)
#define MIHOYO_HYG_BROADCASTMODULE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xB623CB0)
#define MIHOYO_HYG_BROADCASTMODULE_RESETCONFIGVARPASSREPORT_OFFSET UNITYSDK_OFFSET(0xB625680)
#define MIHOYO_HYG_BROADCASTMODULE_SENDCONFIGVARPASSREPORT_OFFSET UNITYSDK_OFFSET(0xB625010)
#define MIHOYO_HYG_BROADCASTMODULE_SENDFINISHFLOATSTHEMEREQ_OFFSET UNITYSDK_OFFSET(0xB625B10)
#define MIHOYO_HYG_BROADCASTMODULE_SETUPBROADCASTSCENE_OFFSET UNITYSDK_OFFSET(0xB627CB0)
#define MIHOYO_HYG_BROADCASTMODULE_SHOWBROADCAST_OFFSET UNITYSDK_OFFSET(0xB623F20)
#define MIHOYO_HYG_BROADCASTMODULE_TRYGETSENTENCE_OFFSET UNITYSDK_OFFSET(0xB625840)
#define MIHOYO_HYG_BROADCASTMODULE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xB6277F0)
#define MIHOYO_HYG_BROADCASTMODULE_UPDATEBROADCASTSCENE_OFFSET UNITYSDK_OFFSET(0xB628780)
#define MIHOYO_HYG_BROADCASTMODULE_UPDATELINKSENTENCECHECKDATA_OFFSET UNITYSDK_OFFSET(0xB626F20)
#define MIHOYO_HYG_BROADCASTMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB626220)
#define MIHOYO_HYG_BROADCASTMODULE__SETUPBROADCASTSCENE_B__59_0_OFFSET UNITYSDK_OFFSET(0xB624AC0)
#define MIHOYO_HYG_BROADCASTMODULE__SETUPBROADCASTSCENE_B__59_1_OFFSET UNITYSDK_OFFSET(0xB62A350)
#define MIHOYO_HYG_BROADCASTMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xB628640)
#define MIHOYO_HYG_BROADCASTMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xB6239C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BroadcastModule_TypeDefinitionIndex = 8265;

	class BroadcastModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		// static const ::System::Int32 ImportantTypeSentenceNum = 0x3; // 0x0
		// static const ::System::String* TodayMemoryKey; // 0x0
		// static const ::System::Single _maxNavmeshDistance; // 0x0
		// static const ::System::UInt64 CrossDayClockSkewToleranceSeconds = 0x3C; // 0x0
		// static const ::System::String* scenePrefabPath; // 0x0
		// static const ::System::String* sceneLevelUpPrefabPath; // 0x0
		// static const ::System::Int32 StudioTaskId = 0x32DD; // 0x0
		// static const ::System::UInt32 GuguEntityId = 0x24A10; // 0x0
		::miHoYo::HYG::Cutscene::CutsceneManager_PreloadAsset* _preloadScenePrefab; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _failedConfigVarSet; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _themeSentenceItemList; // 0x20
		::UnityEngine::GameObject* _scenePrefabObj; // 0x28
		::miHoYo::HYG::SimpleSphereLandDataSource* sphereLandDataSource; // 0x30
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _passedConfigVarSet; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* _finishTimestampDict; // 0x40
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _pendingFinishFloatsThemeIds; // 0x48
		::System::Collections::Generic::List_1<::System::Object*>* _linkSentenceItemList; // 0x50
		::System::UInt32 _currentBoradcastSentenceCount; // 0x58
		::System::UInt32 _nextBoradcastType; // 0x5C
		::System::UInt32 _previousBoradcastIndex; // 0x60
		::System::UInt32 _scenePrefabHandle; // 0x64
		::System::Boolean _forceOldLightingApplied; // 0x68
		::System::Boolean _finishFloatsThemeSendScheduled; // 0x69
		::System::Byte _padding0[0x2];
		::System::UInt32 _previousBoradcastType; // 0x6C
		::miHoYo::HYG::Entities::Entity _quekeEntity; // 0x70
		::System::UInt64 _lastDailyRefreshUtcSeconds; // 0x80
		::System::UInt64 BroadcastPerformanceID; // 0x88
		::miHoYo::HYG::Entities::Entity _guguEntity; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Void DismissLoad()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_DISMISSLOAD_OFFSET))(this);
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Boolean ShowBroadcast()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_SHOWBROADCAST_OFFSET))(this);
		}

		::System::Void FillImportantTypeSentence(::System::Collections::Generic::List_1<::System::Object*>*& AAE3316B20866F13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_FILLIMPORTANTTYPESENTENCE_OFFSET))(this, AAE3316B20866F13);
		}

		::System::String* get_loadScenePrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_GET_LOADSCENEPREFABPATH_OFFSET))(this);
		}

		::System::Void _SetupBroadcastScene_b__59_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE__SETUPBROADCASTSCENE_B__59_0_OFFSET))(this);
		}

		::System::Void SendConfigVarPassReport()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_SENDCONFIGVARPASSREPORT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>* CheckBroadcastInternal()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_CHECKBROADCASTINTERNAL_OFFSET))(this);
		}

		::System::Void PreloadBroadcastScene(::miHoYo::HYG::BroadcastModule_BroadcastPreloadCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BroadcastModule_BroadcastPreloadCallback*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_PRELOADBROADCASTSCENE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Boolean IsShowingBroadcast()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_ISSHOWINGBROADCAST_OFFSET))(this);
		}

		::System::UInt32 GetCurrentBoradcastSentenceCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_GETCURRENTBORADCASTSENTENCECOUNT_OFFSET))(this);
		}

		::System::Void FillLinkSentence(::System::Collections::Generic::List_1<::System::Object*>*& AAE3316B20866F13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_FILLLINKSENTENCE_OFFSET))(this, AAE3316B20866F13);
		}

		::System::Collections::IEnumerator* DelaySetupBroadcastScene()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_DELAYSETUPBROADCASTSCENE_OFFSET))(this);
		}

		::System::Void ExitBroadcastScene()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_EXITBROADCASTSCENE_OFFSET))(this);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_CLEAR_OFFSET))(this);
		}

		static ::System::Boolean IsCommonConfigVarPass(::System::Int32 A06C63BD12D277EE)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_ISCOMMONCONFIGVARPASS_OFFSET))(A06C63BD12D277EE);
		}

		::System::Void SetupBroadcastScene(::System::Action_1<::System::Boolean>* B32348041CF480DC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_SETUPBROADCASTSCENE_OFFSET))(this, B32348041CF480DC);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>* GetDialogCfgBySentenceList(::System::Collections::Generic::List_1<::System::Object*>* F9DA9F984C5C08B6)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_GETDIALOGCFGBYSENTENCELIST_OFFSET))(this, F9DA9F984C5C08B6);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Void UpdateLinkSentenceCheckData(::System::UInt32 E4593CE658261A9E, ::System::UInt32 A74A4078E203C914, ::System::UInt32 BABCD38B48E96E16, ::System::UInt32 EDE221B12588B7C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_UPDATELINKSENTENCECHECKDATA_OFFSET))(this, E4593CE658261A9E, A74A4078E203C914, BABCD38B48E96E16, EDE221B12588B7C3);
		}

		::System::DateTime GetEffectiveServerLocalTime()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_GETEFFECTIVESERVERLOCALTIME_OFFSET))(this);
		}

		::System::Void UpdateBroadcastScene()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_UPDATEBROADCASTSCENE_OFFSET))(this);
		}

		::System::Boolean IsThemeSentenceLimit(::miHoYo::HYG::BroadcastModule_ThemeSentenceItem* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BroadcastModule_ThemeSentenceItem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_ISTHEMESENTENCELIMIT_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>* CheckBroadcast()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_CHECKBROADCAST_OFFSET))(this);
		}

		::System::Void FlushFinishFloatsThemeReqs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_FLUSHFINISHFLOATSTHEMEREQS_OFFSET))(this);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void FillNormalTypeSentence(::System::Collections::Generic::List_1<::System::Object*>*& AAE3316B20866F13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_FILLNORMALTYPESENTENCE_OFFSET))(this, AAE3316B20866F13);
		}

		::System::Void RecordBroadCastTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_RECORDBROADCASTTIME_OFFSET))(this);
		}

		::System::UInt32 GetPreviousBoradcastIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_GETPREVIOUSBORADCASTINDEX_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_GuguEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_GET_GUGUENTITY_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_CREATE_OFFSET))(this);
		}

		::System::Void _SetupBroadcastScene_b__59_1(::FB606731043CA770 FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE__SETUPBROADCASTSCENE_B__59_1_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void InitSentenceItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_INITSENTENCEITEMS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_QuekeEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_GET_QUEKEENTITY_OFFSET))(this);
		}

		::System::Void ResetConfigVarPassReport()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_RESETCONFIGVARPASSREPORT_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_DESTROY_OFFSET))(this);
		}

		::System::Void SendFinishFloatsThemeReq(::miHoYo::HYG::BroadcastModule_ThemeSentenceItem* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BroadcastModule_ThemeSentenceItem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_SENDFINISHFLOATSTHEMEREQ_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void RecordConfigVarPassResult(::System::UInt32 BF83DE9BB754997E, ::System::Boolean F26225C3257CCED7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_RECORDCONFIGVARPASSRESULT_OFFSET))(this, BF83DE9BB754997E, F26225C3257CCED7);
		}

		::System::Void OnDailyRefreshTimeUpdated(::System::UInt64 F95FB5ACBAE1FF45)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_ONDAILYREFRESHTIMEUPDATED_OFFSET))(this, F95FB5ACBAE1FF45);
		}

		::System::Boolean CheckExclusiveSentence(::System::Collections::Generic::List_1<::System::Object*>* AAE3316B20866F13, ::miHoYo::HYG::BroadcastModule_SentenceItem*& F09B1826F1CA20EF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::miHoYo::HYG::BroadcastModule_SentenceItem*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_CHECKEXCLUSIVESENTENCE_OFFSET))(this, AAE3316B20866F13, F09B1826F1CA20EF);
		}

		static ::System::Void ApplyLightChannelMaskFromSlot(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::GameObject* EFE40BF263C9309B)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_APPLYLIGHTCHANNELMASKFROMSLOT_OFFSET))(EE32B1CCBFAD5A5B, EFE40BF263C9309B);
		}

		::System::UInt32 GetPreviousBoradcastType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_GETPREVIOUSBORADCASTTYPE_OFFSET))(this);
		}

		::System::Void EnterBroadcastScene(::System::Action_1<::System::Boolean>* B32348041CF480DC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_ENTERBROADCASTSCENE_OFFSET))(this, B32348041CF480DC);
		}

		::System::Void OnFinishFloatsThemeRsp(::Proto::FinishFloatsThemeRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFloatsThemeRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_ONFINISHFLOATSTHEMERSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Boolean IsBroadcastTimeLimit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_ISBROADCASTTIMELIMIT_OFFSET))(this);
		}

		::System::UInt64 GetEffectiveServerUtcSeconds()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_GETEFFECTIVESERVERUTCSECONDS_OFFSET))(this);
		}

		::System::Boolean CheckCanBroadcast(::System::Boolean AD6F97B425C2AFFE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_CHECKCANBROADCAST_OFFSET))(this, AD6F97B425C2AFFE);
		}

		::System::Void OnFloatsThemeDataNotify(::Proto::FloatsThemeDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_ONFLOATSTHEMEDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::UInt32 GetNextBoradcastType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_GETNEXTBORADCASTTYPE_OFFSET))(this);
		}

		static ::System::Void CoverSentenceListToDialogCfgList(::System::Collections::Generic::List_1<::System::Object*>* F9DA9F984C5C08B6, ::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>*& B0B55064046670DE)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_COVERSENTENCELISTTODIALOGCFGLIST_OFFSET))(F9DA9F984C5C08B6, B0B55064046670DE);
		}

		::System::Collections::Generic::List_1<::System::Object*>* TryGetSentence()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_TRYGETSENTENCE_OFFSET))(this);
		}
	};
}
