#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Performance/PTTrackExecutionPhase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class PTimelineClipBase; }
namespace miHoYo::HYG::Performance { class PTimelineJob; }
namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_ADDCLIP_OFFSET UNITYSDK_OFFSET(0xC5BB6A0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_CLEANUP_OFFSET UNITYSDK_OFFSET(0xC5BB800)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_GET_EXECUTIONPHASE_OFFSET UNITYSDK_OFFSET(0xC5BB9C0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_GET_JOB_OFFSET UNITYSDK_OFFSET(0xC5BC2F0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_GET_MANAGERINS_OFFSET UNITYSDK_OFFSET(0xC5BD0C0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5BC300)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_INIT_OFFSET UNITYSDK_OFFSET(0xC5BB9D0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_ISDONE_OFFSET UNITYSDK_OFFSET(0xC5BD490)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_ONDESERIALIZEMETHOD_OFFSET UNITYSDK_OFFSET(0xC5BD0F0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_ONDONE_OFFSET UNITYSDK_OFFSET(0xC5BBA70)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_ONSTOP_OFFSET UNITYSDK_OFFSET(0xC5BD270)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_PEEKCLIP_OFFSET UNITYSDK_OFFSET(0xC5BCFB0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_PREPARE_OFFSET UNITYSDK_OFFSET(0xC5BC410)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_REINIT_OFFSET UNITYSDK_OFFSET(0xC5BBEA0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_REMOVECLIP_OFFSET UNITYSDK_OFFSET(0xC5BBDB0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_SET_JOB_OFFSET UNITYSDK_OFFSET(0xC5BC400)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_SKIP_OFFSET UNITYSDK_OFFSET(0xC5BBF40)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_STOP_OFFSET UNITYSDK_OFFSET(0xC5BBB10)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_TICK_OFFSET UNITYSDK_OFFSET(0xC5BC8E0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_TRYGETACTOR_OFFSET UNITYSDK_OFFSET(0xC5BD3C0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5BD310)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTimelineTrackBase_TypeDefinitionIndex = 13341;

	class PTimelineTrackBase : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PTimelineClipBase*>* clips; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PTimelineClipBase*>* _pendingRemoveClips; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PTimelineClipBase*>* _unexecutedClips; // 0x20
		::System::String* name; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PTimelineClipBase*>* _executedClips; // 0x30
		::miHoYo::HYG::Performance::PTimelineJob* _Job_k__BackingField; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::PTimelineClipBase*>* _runningClips; // 0x40
		::System::Boolean muted; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE__CTOR_OFFSET))(this);
		}

		::System::Void AddClip(::miHoYo::HYG::Performance::PTimelineClipBase* EB780E04E31A524D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PTimelineClipBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_ADDCLIP_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_CLEANUP_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::PTTrackExecutionPhase get_ExecutionPhase()
		{
			return ((::miHoYo::HYG::Performance::PTTrackExecutionPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_GET_EXECUTIONPHASE_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_INIT_OFFSET))(this);
		}

		::System::Void OnDone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_ONDONE_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_STOP_OFFSET))(this);
		}

		::System::Void RemoveClip(::miHoYo::HYG::Performance::PTimelineClipBase* EB780E04E31A524D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PTimelineClipBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_REMOVECLIP_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Void Reinit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_REINIT_OFFSET))(this);
		}

		::System::Void Skip(::System::Single F3E6E94BC8818AC9, ::System::Boolean F9FF0E632722F082)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_SKIP_OFFSET))(this, F3E6E94BC8818AC9, F9FF0E632722F082);
		}

		::miHoYo::HYG::Performance::PTimelineJob* get_Job()
		{
			return ((::miHoYo::HYG::Performance::PTimelineJob*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_GET_JOB_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Job(::miHoYo::HYG::Performance::PTimelineJob* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PTimelineJob*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_SET_JOB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Prepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_PREPARE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single AF88547D77E032D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_TICK_OFFSET))(this, AF88547D77E032D1);
		}

		::miHoYo::HYG::Performance::PerformanceManager* get_ManagerIns()
		{
			return ((::miHoYo::HYG::Performance::PerformanceManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_GET_MANAGERINS_OFFSET))(this);
		}

		::System::Void OnDeserializeMethod(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_ONDESERIALIZEMETHOD_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void OnStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_ONSTOP_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::PTimelineClipBase* PeekClip()
		{
			return ((::miHoYo::HYG::Performance::PTimelineClipBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_PEEKCLIP_OFFSET))(this);
		}

		::System::Boolean TryGetActor(::System::String* A4976DFCF4542F84, ::miHoYo::HYG::Entities::Entity& B8D7E741561234D3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_TRYGETACTOR_OFFSET))(this, A4976DFCF4542F84, B8D7E741561234D3);
		}

		::System::Boolean IsDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINETRACKBASE_ISDONE_OFFSET))(this);
		}
	};
}
