#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/HBHBJLCEMHE.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AKLGHPMENAL;
class DLGKDPFAFPC;
class EONBBDACCOI;
class JOIKAODFJIJ;
class LHCKBOKBIIB_KDJIHGINMNE;
class NPMDJLIFFLE;
class PHIAANKEGJB;
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ADDCOUNTUPTIMERTASK_OFFSET UNITYSDK_OFFSET(0x127A7A70)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ADDSTARTCDTIMERTASK_OFFSET UNITYSDK_OFFSET(0x127A63A0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ADDTIMERTASK_OFFSET UNITYSDK_OFFSET(0x127A77E0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_APPLYVOZKREWARDPERFORMANCESETTINGS_OFFSET UNITYSDK_OFFSET(0x127A3590)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_DEALONMAPCLOSE_OFFSET UNITYSDK_OFFSET(0x127A6E90)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ENTERSCENEPERFORM_OFFSET UNITYSDK_OFFSET(0x127A2FC0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_FIREZENKOVHIGHQUALITYPICKEVENT_OFFSET UNITYSDK_OFFSET(0x127A8B80)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_FLUSHPENDINGZENKOVHIGHQUALITYPICKEVENTS_OFFSET UNITYSDK_OFFSET(0x127A8E80)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GETATTACHPOINTPOSITION_OFFSET UNITYSDK_OFFSET(0x127A9C30)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_DUNGEONTIMELIMIT_OFFSET UNITYSDK_OFFSET(0x127A61C0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_DUNGEONTIMER_OFFSET UNITYSDK_OFFSET(0x127A61A0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_ENABLEUPDATEWHENGAMEPAUSE_OFFSET UNITYSDK_OFFSET(0x127A31E0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_ISUITIMERSTARTED_OFFSET UNITYSDK_OFFSET(0x127A60F0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_LOCALADVANCEDTIME_OFFSET UNITYSDK_OFFSET(0x127A6210)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_REMAININGTIME_OFFSET UNITYSDK_OFFSET(0x127A61E0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_STARTCDREMAININGTIME_OFFSET UNITYSDK_OFFSET(0x127A7A10)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_TIMERSTATUS_OFFSET UNITYSDK_OFFSET(0x127A5CE0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_HANDLEPAUSEGAMESTATECHANGED_OFFSET UNITYSDK_OFFSET(0x127A5820)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_HANDLEURBANMAPCLOSE_OFFSET UNITYSDK_OFFSET(0x127A5970)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_INITTIMER_OFFSET UNITYSDK_OFFSET(0x127A3840)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ISINSTATUS_OFFSET UNITYSDK_OFFSET(0x127A6610)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ISTIMERRUNNABLE_OFFSET UNITYSDK_OFFSET(0x127A66B0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ISZENKOVBAGSEARCHPAGEOPEN_OFFSET UNITYSDK_OFFSET(0x127A8500)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_MARKSTARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x127A82E0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x127A31F0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONBIGSCENEDUNGEONDONE_OFFSET UNITYSDK_OFFSET(0x127A7EC0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x127A4200)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x127A5140)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONTASKGROUPLOADED_OFFSET UNITYSDK_OFFSET(0x127A83C0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONTELEPORTCOMPLETED_OFFSET UNITYSDK_OFFSET(0x127A8370)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONTIMESTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0x127A5D50)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x127A4A50)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONZENKOVHIGHQUALITYPICKNOTIFY_OFFSET UNITYSDK_OFFSET(0x127A8840)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_PAUSETIMER_OFFSET UNITYSDK_OFFSET(0x127A58D0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_REFRESHSTATUSONSTARTTIMERFINISH_OFFSET UNITYSDK_OFFSET(0x127A59D0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_REGISTERDUNGEONTICKABLE_OFFSET UNITYSDK_OFFSET(0x127A5700)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_REGISTERMAINDUNGEONTIMER_OFFSET UNITYSDK_OFFSET(0x127A6230)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_REGISTERSETUPZENKOVHIGHQUALITYDROPITEMONREADY_OFFSET UNITYSDK_OFFSET(0x127A9E30)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_REMOVEZENKOVHIGHQUALITYEVENTDISPLAY_OFFSET UNITYSDK_OFFSET(0x127A46E0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_RESUMETIMER_OFFSET UNITYSDK_OFFSET(0x127A5920)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_SETUPZENKOVHIGHQUALITYDROPITEM_OFFSET UNITYSDK_OFFSET(0x127AA070)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_SET_ISUITIMERSTARTED_OFFSET UNITYSDK_OFFSET(0x127A6100)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_SET_LOCALADVANCEDTIME_OFFSET UNITYSDK_OFFSET(0x127A6220)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_SET_TIMERSTATUS_OFFSET UNITYSDK_OFFSET(0x127A5CF0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_SHOULDSHOWSTARTCD_OFFSET UNITYSDK_OFFSET(0x127A6660)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_SKIPTIME_OFFSET UNITYSDK_OFFSET(0x127A70B0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_STOPTIMER_OFFSET UNITYSDK_OFFSET(0x127A7790)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UNREGISTERDUNGEONTICKABLE_OFFSET UNITYSDK_OFFSET(0x127A5790)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UNREGISTERMAINTIMER_OFFSET UNITYSDK_OFFSET(0x127A7DA0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATEDUNGEONTICKABLES_OFFSET UNITYSDK_OFFSET(0x127A4E20)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATEMAINTIMERACTIONS_OFFSET UNITYSDK_OFFSET(0x127A7150)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATESTARTCDTIMERACTIONS_OFFSET UNITYSDK_OFFSET(0x127A6CD0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATESTARTCD_OFFSET UNITYSDK_OFFSET(0x127A6A00)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATETIMER_OFFSET UNITYSDK_OFFSET(0x127A4B60)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATEUITIMERACTIONS_OFFSET UNITYSDK_OFFSET(0x127A7470)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATEZENKOVHIGHQUALITYGADGETFOLLOW_OFFSET UNITYSDK_OFFSET(0x127A51A0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_WAITANDFIREZENKOVHIGHQUALITYPICKEVENTS_OFFSET UNITYSDK_OFFSET(0x127A8E00)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ZENKOVHIGHQUALITYEVENTDISPLAY_OFFSET UNITYSDK_OFFSET(0x127A8FD0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x127AA700)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x127AA3A0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM__ONTIMESTATUSCHANGE_B__51_0_OFFSET UNITYSDK_OFFSET(0x127AA740)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x127AA750)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x127AA7E0)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___BASE_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x127AA870)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x127AA910)

namespace MoleMole
{
	inline static constexpr unsigned int BigSceneDungeonSubsystem_TypeDefinitionIndex = 42751;

	class BigSceneDungeonSubsystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BigSceneDungeonSubsystem_TypeDefinitionIndex)->GetStaticField(0xDAA0);
		}
		// static const ::System::Single ReportTimerInterval; // 0x0
		::System::Collections::Generic::List_1<::PHIAANKEGJB*>* _startCDTimerActionList; // 0x10
		::System::String* prefabPath; // 0x18
		::System::Collections::Generic::List_1<::JOIKAODFJIJ*>* _dungeonTickablesToAdd; // 0x20
		::LHCKBOKBIIB_KDJIHGINMNE* _performRuntime; // 0x28
		::EONBBDACCOI* DungeonStartTimerData; // 0x30
		::System::Collections::Generic::List_1<::PHIAANKEGJB*>* _timerActionList; // 0x38
		::System::Collections::Generic::List_1<::System::Int32>* _pendingZenkovHighQualityPickItemIds; // 0x40
		::System::Collections::Generic::List_1<::JOIKAODFJIJ*>* _dungeonTickablesToRemove; // 0x48
		::System::Collections::Generic::List_1<::PHIAANKEGJB*>* _countUpTimerActionList; // 0x50
		::System::Collections::Generic::List_1<::PHIAANKEGJB*>* _mainTimerActionList; // 0x58
		::System::Collections::Generic::List_1<::JOIKAODFJIJ*>* _dungeonTickables; // 0x60
		::EONBBDACCOI* DungeonTimerData; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _zenkovHighQualityEntityList; // 0x70
		::System::String* abilityEventParamKey; // 0x78
		::System::Boolean _isTimerPause; // 0x80
		::System::Boolean isTeleportComplete; // 0x81
		::System::Boolean markDungeonTimerCanStart; // 0x82
		::System::Boolean _isTimerStopped; // 0x83
		::System::Single _lastRealTime; // 0x84
		::System::Single _LocalAdvancedTime_k__BackingField; // 0x88
		::HBHBJLCEMHE _timerStatus; // 0x8C
		::System::Boolean _isUITimerStarted; // 0x90
		::System::Boolean countDownDecorDefaultStart; // 0x91
		::System::Boolean shouldShowXKovTimerUI; // 0x92
		::System::Byte _padding0[0x1];
		::System::Nullable_1<::System::Single> _overrideDeltaTime; // 0x94
		::System::Int32 _zenkovHighQualityEventDisplayID; // 0x9C
		::System::Single _reportTimer; // 0xA0
		::Foundation::Coroutine::CoroutineHandle _zenkovHighQualityPickWaitHandle; // 0xA4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void EnterScenePerform(::System::String* shotTypeStr, ::System::Action* FinishAction)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ENTERSCENEPERFORM_OFFSET))(this, shotTypeStr, FinishAction);
		}

		::System::Boolean get_EnableUpdateWhenGamePause()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_ENABLEUPDATEWHENGAMEPAUSE_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void ApplyVoZkRewardPerformanceSettings()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_APPLYVOZKREWARDPERFORMANCESETTINGS_OFFSET))();
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void RegisterDungeonTickable(::JOIKAODFJIJ* tickable)
		{
			return ((::System::Void(*)(::PVOID, ::JOIKAODFJIJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_REGISTERDUNGEONTICKABLE_OFFSET))(this, tickable);
		}

		::System::Void UnregisterDungeonTickable(::JOIKAODFJIJ* tickable)
		{
			return ((::System::Void(*)(::PVOID, ::JOIKAODFJIJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UNREGISTERDUNGEONTICKABLE_OFFSET))(this, tickable);
		}

		::System::Void UpdateDungeonTickables()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATEDUNGEONTICKABLES_OFFSET))(this);
		}

		::System::Void HandlePauseGameStateChanged(::System::EventArgs* obj)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_HANDLEPAUSEGAMESTATECHANGED_OFFSET))(this, obj);
		}

		::System::Void HandleUrbanMapClose(::System::EventArgs* obj)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_HANDLEURBANMAPCLOSE_OFFSET))(this, obj);
		}

		::HBHBJLCEMHE get_TimerStatus()
		{
			return ((::HBHBJLCEMHE(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_TIMERSTATUS_OFFSET))(this);
		}

		::System::Void set_TimerStatus(::HBHBJLCEMHE value)
		{
			return ((::System::Void(*)(::PVOID, ::HBHBJLCEMHE))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_SET_TIMERSTATUS_OFFSET))(this, value);
		}

		::System::Boolean get_isUITimerStarted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_ISUITIMERSTARTED_OFFSET))(this);
		}

		::System::Void set_isUITimerStarted(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_SET_ISUITIMERSTARTED_OFFSET))(this, value);
		}

		::System::Single get_DungeonTimer()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_DUNGEONTIMER_OFFSET))(this);
		}

		::System::Single get_DungeonTimeLimit()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_DUNGEONTIMELIMIT_OFFSET))(this);
		}

		::System::Single get_RemainingTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_REMAININGTIME_OFFSET))(this);
		}

		::System::Single get_LocalAdvancedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_LOCALADVANCEDTIME_OFFSET))(this);
		}

		::System::Void set_LocalAdvancedTime(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_SET_LOCALADVANCEDTIME_OFFSET))(this, value);
		}

		::System::Void InitTimer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_INITTIMER_OFFSET))(this);
		}

		::System::Void OnTimeStatusChange(::HBHBJLCEMHE oldStatus, ::HBHBJLCEMHE newStatus)
		{
			return ((::System::Void(*)(::PVOID, ::HBHBJLCEMHE, ::HBHBJLCEMHE))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONTIMESTATUSCHANGE_OFFSET))(this, oldStatus, newStatus);
		}

		::System::Boolean IsInStatus(::HBHBJLCEMHE status)
		{
			return ((::System::Boolean(*)(::PVOID, ::HBHBJLCEMHE))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ISINSTATUS_OFFSET))(this, status);
		}

		::System::Boolean ShouldShowStartCD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_SHOULDSHOWSTARTCD_OFFSET))(this);
		}

		::System::Boolean IsTimerRunnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ISTIMERRUNNABLE_OFFSET))(this);
		}

		::System::Void UpdateStartCD(::System::Single dt)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATESTARTCD_OFFSET))(this, dt);
		}

		::System::Void RefreshStatusOnStartTimerFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_REFRESHSTATUSONSTARTTIMERFINISH_OFFSET))(this);
		}

		static ::System::Void DealOnMapClose()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_DEALONMAPCLOSE_OFFSET))();
		}

		::System::Void SkipTime(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_SKIPTIME_OFFSET))(this, deltaTime);
		}

		::System::Void UpdateTimer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATETIMER_OFFSET))(this);
		}

		::System::Void StopTimer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_STOPTIMER_OFFSET))(this);
		}

		::System::Void ResumeTimer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_RESUMETIMER_OFFSET))(this);
		}

		::System::Void PauseTimer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_PAUSETIMER_OFFSET))(this);
		}

		::System::Void UpdateUITimerActions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATEUITIMERACTIONS_OFFSET))(this);
		}

		::System::Void AddTimerTask(::System::Single leftSecond, ::System::Action* action, ::System::String* tagName)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ADDTIMERTASK_OFFSET))(this, leftSecond, action, tagName);
		}

		::System::Single get_StartCDRemainingTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GET_STARTCDREMAININGTIME_OFFSET))(this);
		}

		::System::Void AddStartCDTimerTask(::System::Single leftSecond, ::System::Action* action, ::System::String* tagName)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ADDSTARTCDTIMERTASK_OFFSET))(this, leftSecond, action, tagName);
		}

		::System::Void UpdateStartCDTimerActions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATESTARTCDTIMERACTIONS_OFFSET))(this);
		}

		::System::Void AddCountUpTimerTask(::System::Single countUpTime, ::System::String* tagName, ::System::Action* action)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ADDCOUNTUPTIMERTASK_OFFSET))(this, countUpTime, tagName, action);
		}

		::PHIAANKEGJB* RegisterMainDungeonTimer(::System::Single durationSeconds, ::System::Action* callback)
		{
			return ((::PHIAANKEGJB*(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_REGISTERMAINDUNGEONTIMER_OFFSET))(this, durationSeconds, callback);
		}

		::System::Void UnregisterMainTimer(::PHIAANKEGJB* data)
		{
			return ((::System::Void(*)(::PVOID, ::PHIAANKEGJB*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UNREGISTERMAINTIMER_OFFSET))(this, data);
		}

		::System::Void UpdateMainTimerActions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATEMAINTIMERACTIONS_OFFSET))(this);
		}

		::System::Void OnBigSceneDungeonDone(::AKLGHPMENAL* notify)
		{
			return ((::System::Void(*)(::PVOID, ::AKLGHPMENAL*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONBIGSCENEDUNGEONDONE_OFFSET))(this, notify);
		}

		::System::Void MarkStartCountDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_MARKSTARTCOUNTDOWN_OFFSET))(this);
		}

		::System::Void OnTeleportCompleted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONTELEPORTCOMPLETED_OFFSET))(this);
		}

		::System::Void OnTaskGroupLoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONTASKGROUPLOADED_OFFSET))(this);
		}

		static ::System::Boolean IsZenkovBagSearchPageOpen()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ISZENKOVBAGSEARCHPAGEOPEN_OFFSET))();
		}

		::System::Void OnZenkovHighQualityPickNotify(::DLGKDPFAFPC* redDotRecSync)
		{
			return ((::System::Void(*)(::PVOID, ::DLGKDPFAFPC*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ONZENKOVHIGHQUALITYPICKNOTIFY_OFFSET))(this, redDotRecSync);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* WaitAndFireZenkovHighQualityPickEvents()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_WAITANDFIREZENKOVHIGHQUALITYPICKEVENTS_OFFSET))(this);
		}

		::System::Void FlushPendingZenkovHighQualityPickEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_FLUSHPENDINGZENKOVHIGHQUALITYPICKEVENTS_OFFSET))(this);
		}

		::System::Void FireZenkovHighQualityPickEvent(::System::UInt32 targetId, ::System::Int32 itemId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_FIREZENKOVHIGHQUALITYPICKEVENT_OFFSET))(this, targetId, itemId);
		}

		::System::Int32 ZenkovHighQualityEventDisplay(::System::Int32 itemID, ::MoleMole::EntityHandle entity, ::System::String* attachPointName)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_ZENKOVHIGHQUALITYEVENTDISPLAY_OFFSET))(this, itemID, entity, attachPointName);
		}

		::System::Boolean RemoveZenkovHighQualityEventDisplay(::System::Int32 displayId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_REMOVEZENKOVHIGHQUALITYEVENTDISPLAY_OFFSET))(this, displayId);
		}

		::System::Void UpdateZenkovHighQualityGadgetFollow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_UPDATEZENKOVHIGHQUALITYGADGETFOLLOW_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 GetAttachPointPosition(::NPMDJLIFFLE* model, ::System::String* attachPointName)
		{
			return ((::UnityEngine::Vector3(*)(::NPMDJLIFFLE*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_GETATTACHPOINTPOSITION_OFFSET))(model, attachPointName);
		}

		static ::System::Void RegisterSetupZenkovHighQualityDropItemOnReady(::MoleMole::EntityHandle gadgetEntity, ::System::Int32 itemId)
		{
			return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_REGISTERSETUPZENKOVHIGHQUALITYDROPITEMONREADY_OFFSET))(gadgetEntity, itemId);
		}

		static ::System::Void SetupZenkovHighQualityDropItem(::System::Int32 itemId, ::UnityEngine::GameObject* modelGo)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM_SETUPZENKOVHIGHQUALITYDROPITEM_OFFSET))(itemId, modelGo);
		}

		::System::Void _OnTimeStatusChange_b__51_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM__ONTIMESTATUSCHANGE_B__51_0_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___BASE_ONLATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
