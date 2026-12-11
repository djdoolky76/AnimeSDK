#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Cutscene/JumpType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class CastListConfig;
class EA106CB95D2D8BBC;
class FD2B55614E8436AC;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class TrackAsset; }
namespace miHoYo::HYG::Cutscene { class CutsceneManager; }
namespace miHoYo::HYG::Cutscene { class CutscenePreloadContext; }
namespace miHoYo::HYG::Performance { class DynamicSceneResource; }

#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ACTIVATEPRELOADEDBINDINGS_OFFSET UNITYSDK_OFFSET(0xCF68200)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ACTIVATIONSTANDBY_OFFSET UNITYSDK_OFFSET(0xCF640E0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ASYNCLOADADDITIONALTIMELINEPREFAB_OFFSET UNITYSDK_OFFSET(0xCF64840)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ASYNCLOADTREE_OFFSET UNITYSDK_OFFSET(0xCF63420)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ASYNCSTARTTIMELINEPREFAB_OFFSET UNITYSDK_OFFSET(0xCF643E0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_BINDCINEMACHINECAMERATRACKS_OFFSET UNITYSDK_OFFSET(0xCF687F0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_BINDMAINCAMERA_OFFSET UNITYSDK_OFFSET(0xCF63170)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_BROADCASTCUTSCENEPAGESTART_OFFSET UNITYSDK_OFFSET(0xCF620F0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_BUILDTRACKBINDINGDICTIONARY_OFFSET UNITYSDK_OFFSET(0xCF65510)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_CALLDESTROYHANDLER_OFFSET UNITYSDK_OFFSET(0xCF65380)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_CALLFINISHHANDLER_OFFSET UNITYSDK_OFFSET(0xCF64180)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_CALLSTARTHANDLER_OFFSET UNITYSDK_OFFSET(0xCF69BF0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_CASTSTANDBY_OFFSET UNITYSDK_OFFSET(0xCF67CF0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_COLLECTANDSTARTPRELOADS_OFFSET UNITYSDK_OFFSET(0xCF68060)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_DESTROYADDITIONALTIMELINEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCF66B00)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_DESTROYDYNAMICSCENEINSTANCES_OFFSET UNITYSDK_OFFSET(0xCF65FA0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_DESTROYGACHABOXEFFECTINSTANCES_OFFSET UNITYSDK_OFFSET(0xCF682A0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_DESTROYNPCCONTENTINSTANCES_OFFSET UNITYSDK_OFFSET(0xCF69670)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_DISABLEPLAYERREFLECTIONPROBEFORCUTSCENE_OFFSET UNITYSDK_OFFSET(0xCF69930)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ENTERLOOPHOLD_OFFSET UNITYSDK_OFFSET(0xCF69CB0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_EXITLOOPHOLD_OFFSET UNITYSDK_OFFSET(0xCF628E0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_FINISH_OFFSET UNITYSDK_OFFSET(0xCF68970)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_FREEMAINCAMERA_OFFSET UNITYSDK_OFFSET(0xCF67B80)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GETDYNAMICPATHBYTAG_OFFSET UNITYSDK_OFFSET(0xCF61BA0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GETGAMEOBJECTFROMENTITY_OFFSET UNITYSDK_OFFSET(0xCF68E30)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GETSPEED_OFFSET UNITYSDK_OFFSET(0xCF678B0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GETTIMELINEINST_OFFSET UNITYSDK_OFFSET(0xCF65250)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GETTRACKLISTBYROLENAME_OFFSET UNITYSDK_OFFSET(0xCF65C80)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GETTRACKLIST_OFFSET UNITYSDK_OFFSET(0xCF67180)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_CANSKIP_OFFSET UNITYSDK_OFFSET(0xCF652F0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_CLOSEBLACKONDESTROY_OFFSET UNITYSDK_OFFSET(0xCF68AE0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_CLOSEBLACKONUISKIP_OFFSET UNITYSDK_OFFSET(0xCF64CD0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISFADEINTASKFINISHED_OFFSET UNITYSDK_OFFSET(0xCF6A0F0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISFADEINTASKSTARTED_OFFSET UNITYSDK_OFFSET(0xCF61F80)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISFADEOUTTASKFINISHED_OFFSET UNITYSDK_OFFSET(0xCF62CD0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISFADEOUTTASKSTARTED_OFFSET UNITYSDK_OFFSET(0xCF62DB0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xCF63160)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISLOOPHOLDING_OFFSET UNITYSDK_OFFSET(0xCF61F70)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISREALTIMEUP_OFFSET UNITYSDK_OFFSET(0xCF61F90)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISSKIPPED_OFFSET UNITYSDK_OFFSET(0xCF64030)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISSTANDBYDONE_OFFSET UNITYSDK_OFFSET(0xCF66AF0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISSTARTED_OFFSET UNITYSDK_OFFSET(0xCF690C0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISTIMEFINISH_OFFSET UNITYSDK_OFFSET(0xCF64BF0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_KEEPBLACKONEND_OFFSET UNITYSDK_OFFSET(0xCF69FD0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0xCF66DD0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_NEEDPOSTSTART_OFFSET UNITYSDK_OFFSET(0xCF69FC0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_SHOWSKIPBUTTON_OFFSET UNITYSDK_OFFSET(0xCF650A0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_INITROLEDIC_OFFSET UNITYSDK_OFFSET(0xCF64A10)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_INVOKEONDIRECTORPLAYCALLBACK_OFFSET UNITYSDK_OFFSET(0xCF64310)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ISFINISHINTERNAL_OFFSET UNITYSDK_OFFSET(0xCF66770)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_LATETICK_OFFSET UNITYSDK_OFFSET(0xCF64040)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ONFINISHCLEAR_OFFSET UNITYSDK_OFFSET(0xCF690D0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ONSTARTPRELOADEDTIMELINEPREFAB_OFFSET UNITYSDK_OFFSET(0xCF686B0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ONSTARTTIMELINEPREFABLOADED_OFFSET UNITYSDK_OFFSET(0xCF66DE0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_PAUSETIMELINE_OFFSET UNITYSDK_OFFSET(0xCF63C80)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_PAUSE_OFFSET UNITYSDK_OFFSET(0xCF68C50)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_POSTSTART_OFFSET UNITYSDK_OFFSET(0xCF61FA0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_PRESTART_OFFSET UNITYSDK_OFFSET(0xCF651B0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_PROCESSNPCMOUNTPOINTS_OFFSET UNITYSDK_OFFSET(0xCF62DC0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_REFRESHKEEPBLACKONENDFROMTIMELINE_OFFSET UNITYSDK_OFFSET(0xCF62CE0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_REGISTERPROGRESSCALLBACK_OFFSET UNITYSDK_OFFSET(0xCF62040)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_RELEASEGACHACUTSCENECOLORREQUEST_OFFSET UNITYSDK_OFFSET(0xCF61AF0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_RESETCAMERABRAIN_OFFSET UNITYSDK_OFFSET(0xCF62B50)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_RESTOREPLAYERREFLECTIONPROBE_OFFSET UNITYSDK_OFFSET(0xCF69FE0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_RESUMELOOPHOLD_OFFSET UNITYSDK_OFFSET(0xCF66510)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_RESUMETIMELINE_OFFSET UNITYSDK_OFFSET(0xCF63780)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_SETSPEED_OFFSET UNITYSDK_OFFSET(0xCF668E0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_SETTIME_OFFSET UNITYSDK_OFFSET(0xCF67950)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_SET_MANAGER_OFFSET UNITYSDK_OFFSET(0xCF686A0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_SHOWTIMELINE_OFFSET UNITYSDK_OFFSET(0xCF61350)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_STARTTIMELINEPREFABINTERNAL_OFFSET UNITYSDK_OFFSET(0xCF67300)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_STARTTIMELINEPREFAB_OFFSET UNITYSDK_OFFSET(0xCF68BB0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_START_OFFSET UNITYSDK_OFFSET(0xCF68AF0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_SWITCHCINEMACHINECAMERA_OFFSET UNITYSDK_OFFSET(0xCF61E30)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_TICKBINDINGLIST_1_OFFSET UNITYSDK_OFFSET(0xCF66320)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_TICKBINDINGLIST_OFFSET UNITYSDK_OFFSET(0xCF62310)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_TICKLOOPHOLD_OFFSET UNITYSDK_OFFSET(0xCF62680)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_TICK_OFFSET UNITYSDK_OFFSET(0xCF66270)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_TRYAPPLYGACHACUTSCENECOLORS_OFFSET UNITYSDK_OFFSET(0xCF61840)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_UPDATETIMECNT_OFFSET UNITYSDK_OFFSET(0xCF66CA0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK__ASYNCLOADADDITIONALTIMELINEPREFAB_B__135_0_OFFSET UNITYSDK_OFFSET(0xCF64CE0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK__ASYNCSTARTTIMELINEPREFAB_B__143_0_OFFSET UNITYSDK_OFFSET(0xCF67D90)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK__CTOR_OFFSET UNITYSDK_OFFSET(0xCF65ED0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK__TRYAPPLYGACHACUTSCENECOLORS_B__145_0_OFFSET UNITYSDK_OFFSET(0xCF69B60)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK__TRYAPPLYGACHACUTSCENECOLORS_B__145_1_OFFSET UNITYSDK_OFFSET(0xCF68570)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int BaseCutsceneTask_TypeDefinitionIndex = 16937;

	class BaseCutsceneTask : public ::System::Object
	{
	public:
		// static const ::System::Single TimelineFps; // 0x0
		::System::Action* _overJumpCallback; // 0x10
		::UnityEngine::Playables::PlayableDirector* _director; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DynamicSceneResource*>* _dynamicSceneResources; // 0x20
		::UnityEngine::GameObject* _timelineInst; // 0x28
		::UnityEngine::GameObject* _additionaltimelineInst; // 0x30
		::System::String* _additiontimelinePath; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* _performCastEntities; // 0x40
		::System::Action* _progressCallback; // 0x48
		::EA106CB95D2D8BBC* _gachaColorRequest; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>*>* _trackBindingDic; // 0x58
		::System::Action* _startCallback; // 0x60
		::System::Collections::Generic::List_1<::System::Object*>* _npcContentInstances; // 0x68
		::System::String* _timelinePath; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::FD2B55614E8436AC*>*>* _trackBindingListDic; // 0x78
		::miHoYo::HYG::Cutscene::CutsceneManager* _Manager_k__BackingField; // 0x80
		::System::Collections::Generic::List_1<::System::Object*>* _dynamicSceneInstances; // 0x88
		::System::Collections::Generic::List_1<::System::Object*>* _gachaBoxEffectInstances; // 0x90
		::System::Action* _directorPlayCallback; // 0x98
		::System::Collections::Generic::List_1<::System::Int32>* _trackActiveIndexList; // 0xA0
		::System::Action* _destroyCallback; // 0xA8
		::CastListConfig* _castListConfig; // 0xB0
		::miHoYo::HYG::Cutscene::CutscenePreloadContext* _preloadContext; // 0xB8
		::System::Action* _finishCallback; // 0xC0
		::System::Boolean _particlePausedAtLoopEnd; // 0xC8
		::System::Boolean _closeBlackOnUiSkip; // 0xC9
		::System::Boolean _needResumeProbe; // 0xCA
		::System::Boolean _isSkipped; // 0xCB
		::System::Int32 _jumpToFrame; // 0xCC
		::System::Single _loopResumeSpeedUp; // 0xD0
		::System::Single _speed; // 0xD4
		::System::UInt64 _mainPerformGuid; // 0xD8
		::System::Int32 _progressTriggerTime; // 0xE0
		::System::Single _timelength; // 0xE4
		::System::Double _loopEnd; // 0xE8
		::System::UInt32 _resHandle; // 0xF0
		::System::Single _timeCnt; // 0xF4
		::System::Int32 _npcContentTotalLoadCount; // 0xF8
		::System::Single _timeDeltaReal; // 0xFC
		::System::Boolean _isPreloadBindingsReady; // 0x100
		::System::Boolean _canSkip; // 0x101
		::System::Nullable_1<::System::Boolean> _closeBlackOnUiSkipOption; // 0x102
		::System::Int32 _dynamicSceneTotalLoadCount; // 0x104
		::System::Int32 _npcContentLoadedCount; // 0x108
		::System::Byte _padding0[0x4];
		::System::Double _loopStart; // 0x110
		::System::Boolean _isPreloadBindingPrepared; // 0x118
		::System::Boolean _needPostStart; // 0x119
		::System::Boolean _isLoopHold; // 0x11A
		::System::Boolean _loopResumePending; // 0x11B
		::System::UInt32 _npcId; // 0x11C
		::System::Int32 _dynamicSceneLoadedCount; // 0x120
		::System::UInt32 _additionalTimelineResHandle; // 0x124
		::miHoYo::HYG::Entities::Entity _mainPerformEntity; // 0x128
		::miHoYo::HYG::Cutscene::JumpType _jumpType; // 0x138
		::System::Single _timeDelta; // 0x13C
		::System::Single _timeRealCheckPoint; // 0x140
		::System::Boolean _isStarted; // 0x144
		::System::Boolean _probeDisabledForCutscene; // 0x145
		::System::Boolean _isStandByDone; // 0x146
		::System::Boolean _isCutscenePageReady; // 0x147
		::System::Boolean _skipped; // 0x148
		::System::Boolean _isFinished; // 0x149
		::System::Boolean _isPaused; // 0x14A
		::System::Boolean _keepBlackOnEnd; // 0x14B
		::System::Boolean _closeBlackOnDestroy; // 0x14C
		::System::Boolean _isAdditionalTimelineLoadPending; // 0x14D

		::System::Void _ctor(::miHoYo::HYG::Cutscene::CutsceneManager* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::CutsceneManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK__CTOR_OFFSET))(this, E2A7541B53137C75);
		}

		::System::Void ShowTimeline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_SHOWTIMELINE_OFFSET))(this);
		}

		::System::Void ReleaseGachaCutsceneColorRequest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_RELEASEGACHACUTSCENECOLORREQUEST_OFFSET))(this);
		}

		::System::String* GetDynamicPathByTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GETDYNAMICPATHBYTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void SwitchCinemachineCamera(::UnityEngine::Timeline::TrackAsset* EFEB9C756E4BB98B, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_SWITCHCINEMACHINECAMERA_OFFSET))(this, EFEB9C756E4BB98B, F5E5245F24835D14);
		}

		::System::Boolean get_IsLoopHolding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISLOOPHOLDING_OFFSET))(this);
		}

		::System::Boolean get_isFadeInTaskStarted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISFADEINTASKSTARTED_OFFSET))(this);
		}

		::System::Boolean get_IsRealTimeUp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISREALTIMEUP_OFFSET))(this);
		}

		::System::Void PostStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_POSTSTART_OFFSET))(this);
		}

		::System::Void RegisterProgressCallback(::System::Action* B3D271288425E9AB, ::System::Int32 EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_REGISTERPROGRESSCALLBACK_OFFSET))(this, B3D271288425E9AB, EF9E7E51737F43B9);
		}

		::System::Void BroadcastCutscenePageStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_BROADCASTCUTSCENEPAGESTART_OFFSET))(this);
		}

		::System::Void TickBindingList(::System::String* A4F6F47D30EFA2D4, ::System::Single A4ABAC4D6CB7DA47)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_TICKBINDINGLIST_OFFSET))(this, A4F6F47D30EFA2D4, A4ABAC4D6CB7DA47);
		}

		::System::Void TickLoopHold()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_TICKLOOPHOLD_OFFSET))(this);
		}

		::System::Void ResetCameraBrain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_RESETCAMERABRAIN_OFFSET))(this);
		}

		::System::Boolean get_isFadeOutTaskFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISFADEOUTTASKFINISHED_OFFSET))(this);
		}

		::System::Void RefreshKeepBlackOnEndFromTimeline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_REFRESHKEEPBLACKONENDFROMTIMELINE_OFFSET))(this);
		}

		::System::Boolean get_isFadeOutTaskStarted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISFADEOUTTASKSTARTED_OFFSET))(this);
		}

		::System::Void ProcessNpcMountPoints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_PROCESSNPCMOUNTPOINTS_OFFSET))(this);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void BindMainCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_BINDMAINCAMERA_OFFSET))(this);
		}

		::System::Void AsyncLoadTree()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ASYNCLOADTREE_OFFSET))(this);
		}

		::System::Void ResumeTimeline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_RESUMETIMELINE_OFFSET))(this);
		}

		::System::Void PauseTimeline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_PAUSETIMELINE_OFFSET))(this);
		}

		::System::Boolean get_IsSkipped()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISSKIPPED_OFFSET))(this);
		}

		::System::Void LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_LATETICK_OFFSET))(this);
		}

		::System::Void ActivationStandby()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ACTIVATIONSTANDBY_OFFSET))(this);
		}

		::System::Void CallFinishHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_CALLFINISHHANDLER_OFFSET))(this);
		}

		::System::Void AsyncStartTimelinePrefab()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ASYNCSTARTTIMELINEPREFAB_OFFSET))(this);
		}

		::System::Boolean InitRoleDic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_INITROLEDIC_OFFSET))(this);
		}

		::System::Boolean get_IsTimeFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISTIMEFINISH_OFFSET))(this);
		}

		::System::Boolean get_CloseBlackOnUiSkip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_CLOSEBLACKONUISKIP_OFFSET))(this);
		}

		::System::Void _AsyncLoadAdditionalTimelinePrefab_b__135_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK__ASYNCLOADADDITIONALTIMELINEPREFAB_B__135_0_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, F01894C7D94557FD);
		}

		::System::Boolean get_ShowSkipButton()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_SHOWSKIPBUTTON_OFFSET))(this);
		}

		::System::Void PreStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_PRESTART_OFFSET))(this);
		}

		::System::Void AsyncLoadAdditionalTimelinePrefab()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ASYNCLOADADDITIONALTIMELINEPREFAB_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetTimelineInst()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GETTIMELINEINST_OFFSET))(this);
		}

		::System::Boolean get_CanSkip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_CANSKIP_OFFSET))(this);
		}

		::System::Void CallDestroyHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_CALLDESTROYHANDLER_OFFSET))(this);
		}

		::System::Void BuildTrackBindingDictionary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_BUILDTRACKBINDINGDICTIONARY_OFFSET))(this);
		}

		::System::Void DestroyDynamicSceneInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_DESTROYDYNAMICSCENEINSTANCES_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_TICK_OFFSET))(this);
		}

		::System::Void ResumeLoopHold()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_RESUMELOOPHOLD_OFFSET))(this);
		}

		::System::Boolean IsFinishInternal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ISFINISHINTERNAL_OFFSET))(this);
		}

		::System::Void SetSpeed(::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_SETSPEED_OFFSET))(this, F117D6EABE60D695);
		}

		::System::Boolean get_IsStandByDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISSTANDBYDONE_OFFSET))(this);
		}

		::System::Void DestroyAdditionalTimelineInstance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_DESTROYADDITIONALTIMELINEINSTANCE_OFFSET))(this);
		}

		::System::Void UpdateTimeCnt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_UPDATETIMECNT_OFFSET))(this);
		}

		::miHoYo::HYG::Cutscene::CutsceneManager* get_Manager()
		{
			return ((::miHoYo::HYG::Cutscene::CutsceneManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_MANAGER_OFFSET))(this);
		}

		::System::Void OnStartTimelinePrefabLoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ONSTARTTIMELINEPREFABLOADED_OFFSET))(this);
		}

		::System::Void StartTimelinePrefabInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_STARTTIMELINEPREFABINTERNAL_OFFSET))(this);
		}

		::System::Single GetSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GETSPEED_OFFSET))(this);
		}

		::System::Void SetTime(::System::Double E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_SETTIME_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void FreeMainCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_FREEMAINCAMERA_OFFSET))(this);
		}

		::System::Void CastStandby(::UnityEngine::Transform* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_CASTSTANDBY_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void TryApplyGachaCutsceneColors()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_TRYAPPLYGACHACUTSCENECOLORS_OFFSET))(this);
		}

		::System::Void _AsyncStartTimelinePrefab_b__143_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK__ASYNCSTARTTIMELINEPREFAB_B__143_0_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, F01894C7D94557FD);
		}

		::System::Void ActivatePreloadedBindings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ACTIVATEPRELOADEDBINDINGS_OFFSET))(this);
		}

		::System::Void ExitLoopHold()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_EXITLOOPHOLD_OFFSET))(this);
		}

		::System::Void DestroyGachaBoxEffectInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_DESTROYGACHABOXEFFECTINSTANCES_OFFSET))(this);
		}

		::System::Void _TryApplyGachaCutsceneColors_b__145_1(::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK__TRYAPPLYGACHACUTSCENECOLORS_B__145_1_OFFSET))(this, E60C781D5FF2FD9B, BE688BEEBC74A929);
		}

		::System::Void TickBindingList_1(::System::Single A4ABAC4D6CB7DA47)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_TICKBINDINGLIST_1_OFFSET))(this, A4ABAC4D6CB7DA47);
		}

		::System::Void set_Manager(::miHoYo::HYG::Cutscene::CutsceneManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::CutsceneManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_SET_MANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnStartPreloadedTimelinePrefab()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ONSTARTPRELOADEDTIMELINEPREFAB_OFFSET))(this);
		}

		::System::Void BindCinemachineCameraTracks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_BINDCINEMACHINECAMERATRACKS_OFFSET))(this);
		}

		::System::Void Finish(::System::Boolean AA72C4AE06A9E3C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_FINISH_OFFSET))(this, AA72C4AE06A9E3C7);
		}

		::System::Boolean get_CloseBlackOnDestroy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_CLOSEBLACKONDESTROY_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_START_OFFSET))(this);
		}

		::System::Void StartTimelinePrefab()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_STARTTIMELINEPREFAB_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_PAUSE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>* GetTrackList(::System::String* A4F6F47D30EFA2D4)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GETTRACKLIST_OFFSET))(this, A4F6F47D30EFA2D4);
		}

		::UnityEngine::GameObject* GetGameobjectFromEntity(::miHoYo::HYG::Entities::Entity A316999D2A0D2CF6)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GETGAMEOBJECTFROMENTITY_OFFSET))(this, A316999D2A0D2CF6);
		}

		::System::Boolean get_IsStarted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISSTARTED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>* GetTrackListByRoleName(::System::String* A4F6F47D30EFA2D4)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GETTRACKLISTBYROLENAME_OFFSET))(this, A4F6F47D30EFA2D4);
		}

		::System::Void OnFinishClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ONFINISHCLEAR_OFFSET))(this);
		}

		::System::Void DestroyNpcContentInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_DESTROYNPCCONTENTINSTANCES_OFFSET))(this);
		}

		::System::Void DisablePlayerReflectionProbeForCutscene(::miHoYo::HYG::Entities::Entity AD383174ABECCEC0, ::miHoYo::HYG::Entities::Entity EC97A2E23B484CC9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_DISABLEPLAYERREFLECTIONPROBEFORCUTSCENE_OFFSET))(this, AD383174ABECCEC0, EC97A2E23B484CC9);
		}

		::System::Boolean _TryApplyGachaCutsceneColors_b__145_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK__TRYAPPLYGACHACUTSCENECOLORS_B__145_0_OFFSET))(this);
		}

		::System::Void CallStartHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_CALLSTARTHANDLER_OFFSET))(this);
		}

		::System::Void EnterLoopHold(::System::Double A8BEC915FD340418, ::System::Double A29946376D29EB86, ::System::Boolean FAF85F2E47F3269C, ::System::Single A5081EA275171EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_ENTERLOOPHOLD_OFFSET))(this, A8BEC915FD340418, A29946376D29EB86, FAF85F2E47F3269C, A5081EA275171EEA);
		}

		::System::Boolean get_NeedPostStart()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_NEEDPOSTSTART_OFFSET))(this);
		}

		::System::Boolean get_KeepBlackOnEnd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_KEEPBLACKONEND_OFFSET))(this);
		}

		::System::Void CollectAndStartPreloads(::UnityEngine::GameObject* BBC8FC5B6B92A012)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_COLLECTANDSTARTPRELOADS_OFFSET))(this, BBC8FC5B6B92A012);
		}

		::System::Void InvokeOnDirectorPlayCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_INVOKEONDIRECTORPLAYCALLBACK_OFFSET))(this);
		}

		::System::Void RestorePlayerReflectionProbe()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_RESTOREPLAYERREFLECTIONPROBE_OFFSET))(this);
		}

		::System::Boolean get_isFadeInTaskFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_GET_ISFADEINTASKFINISHED_OFFSET))(this);
		}
	};
}
