#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::Performance { class CfgDialogGroup; }
namespace miHoYo::HYG::Performance { class DialogCfg; }
namespace miHoYo::HYG::Performance { class PTDialogTrack; }
namespace miHoYo::HYG::Performance { class PTSubFlowTrack; }
namespace miHoYo::HYG::Performance { class PTimelineTrackBase; }
namespace miHoYo::HYG::Performance { class PerformanceGraphInstance; }
namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_ADDEXECUTIONTRACK_OFFSET UNITYSDK_OFFSET(0x89E8EC0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_ADDTRACK_OFFSET UNITYSDK_OFFSET(0x89EA430)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_CLEANUP_OFFSET UNITYSDK_OFFSET(0x89EA6C0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_DONE_OFFSET UNITYSDK_OFFSET(0x89EA840)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GETDIALOGCFG_OFFSET UNITYSDK_OFFSET(0x89EA590)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GETPOSBYROOT_OFFSET UNITYSDK_OFFSET(0x89EAF80)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GETROTBYROOT_1_OFFSET UNITYSDK_OFFSET(0x89EA110)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GETROTBYROOT_OFFSET UNITYSDK_OFFSET(0x89E92B0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x89E8900)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0x89EAD20)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_MANAGERINS_OFFSET UNITYSDK_OFFSET(0x89EA050)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_PLAYINGTIME_OFFSET UNITYSDK_OFFSET(0x89EAA00)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_ROOTPOSITION_OFFSET UNITYSDK_OFFSET(0x89EA360)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_ROOTROTATION_OFFSET UNITYSDK_OFFSET(0x89E8A90)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_ROOTVALID_OFFSET UNITYSDK_OFFSET(0x89E9740)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x89EAF70)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89EAE20)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_INIT_OFFSET UNITYSDK_OFFSET(0x89E97F0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_INSERTTRACK_OFFSET UNITYSDK_OFFSET(0x89E91A0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_ISFINISH_OFFSET UNITYSDK_OFFSET(0x89E9B90)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_ISPAUSING_OFFSET UNITYSDK_OFFSET(0x89EA070)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_JUMPNEXT_OFFSET UNITYSDK_OFFSET(0x89E9DD0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_ONDESERIALIZEMETHOD_OFFSET UNITYSDK_OFFSET(0x89E8910)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_PAUSE_OFFSET UNITYSDK_OFFSET(0x89EA390)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_PLAY_OFFSET UNITYSDK_OFFSET(0x89E8AA0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_REINIT_OFFSET UNITYSDK_OFFSET(0x89E9C30)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_REMOVETRACK_OFFSET UNITYSDK_OFFSET(0x89EAD30)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_RESUME_OFFSET UNITYSDK_OFFSET(0x89E9750)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_SET_GRAPH_OFFSET UNITYSDK_OFFSET(0x89E8840)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_SET_ROOTPOSITION_OFFSET UNITYSDK_OFFSET(0x89E95A0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_SET_ROOTROTATION_OFFSET UNITYSDK_OFFSET(0x89EA380)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_SET_ROOTVALID_OFFSET UNITYSDK_OFFSET(0x89E90C0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_SET_ROOT_OFFSET UNITYSDK_OFFSET(0x89E9DC0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_STOP_OFFSET UNITYSDK_OFFSET(0x89E95B0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_TICK_OFFSET UNITYSDK_OFFSET(0x89EAA10)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_TRYGETACTOR_OFFSET UNITYSDK_OFFSET(0x89E90D0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB__CTOR_OFFSET UNITYSDK_OFFSET(0x89E8850)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTimelineJob_TypeDefinitionIndex = 20132;

	class PTimelineJob : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Performance::DialogCfg*>* _dialogMap; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PTSubFlowTrack*>* _subFlowTracks; // 0x18
		::System::Action* _onDone; // 0x20
		::miHoYo::HYG::Performance::PTDialogTrack* _dialogTrack; // 0x28
		::System::String* id; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PTimelineTrackBase*>* _executionTracks; // 0x38
		::miHoYo::HYG::PositionInfo* _Root_k__BackingField; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PTimelineTrackBase*>* tracks; // 0x48
		::miHoYo::HYG::Performance::PerformanceGraphInstance* _Graph_k__BackingField; // 0x50
		::System::Boolean _RootValid_k__BackingField; // 0x58
		::System::Boolean _pausing; // 0x59
		::System::Boolean _onJob; // 0x5A
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 _RootPosition_k__BackingField; // 0x5C
		::System::Single _time; // 0x68
		::UnityEngine::Vector3 offset; // 0x6C
		::UnityEngine::Vector3 rotation; // 0x78
		::UnityEngine::Quaternion _RootRotation_k__BackingField; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB__CTOR_OFFSET))(this);
		}

		::System::Void set_Graph(::miHoYo::HYG::Performance::PerformanceGraphInstance* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceGraphInstance*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_SET_GRAPH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Active()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_ACTIVE_OFFSET))(this);
		}

		::System::Void OnDeserializeMethod(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_ONDESERIALIZEMETHOD_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::UnityEngine::Quaternion get_RootRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_ROOTROTATION_OFFSET))(this);
		}

		::System::Void Play(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_PLAY_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void AddExecutionTrack(::miHoYo::HYG::Performance::PTimelineTrackBase* B5FB78D0DF844180)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PTimelineTrackBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_ADDEXECUTIONTRACK_OFFSET))(this, B5FB78D0DF844180);
		}

		::System::Void set_RootValid(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_SET_ROOTVALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryGetActor(::System::String* A4976DFCF4542F84, ::miHoYo::HYG::Entities::Entity& B8D7E741561234D3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_TRYGETACTOR_OFFSET))(this, A4976DFCF4542F84, B8D7E741561234D3);
		}

		::System::Void InsertTrack(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::Performance::PTimelineTrackBase* B5FB78D0DF844180)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Performance::PTimelineTrackBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_INSERTTRACK_OFFSET))(this, A49D34EC4D431153, B5FB78D0DF844180);
		}

		::UnityEngine::Quaternion GetRotByRoot(::UnityEngine::Vector3 FA8C48E31CDB224A)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GETROTBYROOT_OFFSET))(this, FA8C48E31CDB224A);
		}

		::System::Void set_RootPosition(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_SET_ROOTPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_STOP_OFFSET))(this);
		}

		::System::Boolean get_RootValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_ROOTVALID_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_RESUME_OFFSET))(this);
		}

		::System::Void Init(::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5, ::miHoYo::HYG::Performance::CfgDialogGroup* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceGraphInstance*, ::miHoYo::HYG::Performance::CfgDialogGroup*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_INIT_OFFSET))(this, B9480CA17D5C4EE5, A9FF222B598023D1);
		}

		::System::Boolean IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_ISFINISH_OFFSET))(this);
		}

		::System::Void ReInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_REINIT_OFFSET))(this);
		}

		::System::Void set_Root(::miHoYo::HYG::PositionInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PositionInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_SET_ROOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void JumpNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_JUMPNEXT_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::PerformanceManager* get_ManagerIns()
		{
			return ((::miHoYo::HYG::Performance::PerformanceManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_MANAGERINS_OFFSET))(this);
		}

		::System::Boolean IsPausing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_ISPAUSING_OFFSET))(this);
		}

		::UnityEngine::Quaternion GetRotByRoot_1(::UnityEngine::Quaternion BF92792634436702)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GETROTBYROOT_1_OFFSET))(this, BF92792634436702);
		}

		::UnityEngine::Vector3 get_RootPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_ROOTPOSITION_OFFSET))(this);
		}

		::System::Void set_RootRotation(::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_SET_ROOTROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_PAUSE_OFFSET))(this);
		}

		::System::Void AddTrack(::miHoYo::HYG::Performance::PTimelineTrackBase* B5FB78D0DF844180)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PTimelineTrackBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_ADDTRACK_OFFSET))(this, B5FB78D0DF844180);
		}

		::miHoYo::HYG::Performance::DialogCfg* GetDialogCfg(::System::UInt64 BC4F77BB67ACD319)
		{
			return ((::miHoYo::HYG::Performance::DialogCfg*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GETDIALOGCFG_OFFSET))(this, BC4F77BB67ACD319);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_CLEANUP_OFFSET))(this);
		}

		::System::Void Done()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_DONE_OFFSET))(this);
		}

		::System::Single get_PlayingTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_PLAYINGTIME_OFFSET))(this);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_TICK_OFFSET))(this, E137857F053F828C);
		}

		::miHoYo::HYG::Performance::PerformanceGraphInstance* get_Graph()
		{
			return ((::miHoYo::HYG::Performance::PerformanceGraphInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_GRAPH_OFFSET))(this);
		}

		::System::Void RemoveTrack(::miHoYo::HYG::Performance::PTimelineTrackBase* B5FB78D0DF844180)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PTimelineTrackBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_REMOVETRACK_OFFSET))(this, B5FB78D0DF844180);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::PositionInfo* get_Root()
		{
			return ((::miHoYo::HYG::PositionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GET_ROOT_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetPosByRoot(::UnityEngine::Vector3 EE73A1F7CF4E4506)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINEJOB_GETPOSBYROOT_OFFSET))(this, EE73A1F7CF4E4506);
		}
	};
}
