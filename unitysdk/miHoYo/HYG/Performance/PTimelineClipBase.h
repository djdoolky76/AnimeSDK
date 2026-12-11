#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::Performance { class PTimelineTrackBase; }
namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_END_OFFSET UNITYSDK_OFFSET(0xC404F90)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xC405180)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_EDITORDURATION_OFFSET UNITYSDK_OFFSET(0xC405230)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_EDITORSTARTPOINT_OFFSET UNITYSDK_OFFSET(0xC4055D0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0xC405500)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_MANAGERINS_OFFSET UNITYSDK_OFFSET(0xC405070)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_STARTPOINT_OFFSET UNITYSDK_OFFSET(0xC405030)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_TRACK_OFFSET UNITYSDK_OFFSET(0xC405050)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4052E0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_INIT_OFFSET UNITYSDK_OFFSET(0xC405450)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xC405240)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_SET_DURATION_OFFSET UNITYSDK_OFFSET(0xC405040)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_SET_EDITORDURATION_OFFSET UNITYSDK_OFFSET(0xC4054F0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_SET_EDITORSTARTPOINT_OFFSET UNITYSDK_OFFSET(0xC4055C0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_SET_STARTPOINT_OFFSET UNITYSDK_OFFSET(0xC405510)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_SET_TRACK_OFFSET UNITYSDK_OFFSET(0xC405060)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_SKIP_OFFSET UNITYSDK_OFFSET(0xC405520)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_START_OFFSET UNITYSDK_OFFSET(0xC4053B0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_TICK_OFFSET UNITYSDK_OFFSET(0xC405190)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_TRYGETACTOR_OFFSET UNITYSDK_OFFSET(0xC4050B0)
#define MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC4053A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTimelineClipBase_TypeDefinitionIndex = 12792;

	class PTimelineClipBase : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::miHoYo::HYG::Performance::PTimelineTrackBase* _Track_k__BackingField; // 0x18
		::System::Single _duration; // 0x20
		::System::Single _startPoint; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE__CTOR_OFFSET))(this);
		}

		::System::Void End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_END_OFFSET))(this);
		}

		::System::Single get_StartPoint()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_STARTPOINT_OFFSET))(this);
		}

		::System::Void set_Duration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_SET_DURATION_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Performance::PTimelineTrackBase* get_Track()
		{
			return ((::miHoYo::HYG::Performance::PTimelineTrackBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_TRACK_OFFSET))(this);
		}

		::System::Void set_Track(::miHoYo::HYG::Performance::PTimelineTrackBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PTimelineTrackBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_SET_TRACK_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Performance::PerformanceManager* get_ManagerIns()
		{
			return ((::miHoYo::HYG::Performance::PerformanceManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_MANAGERINS_OFFSET))(this);
		}

		::System::Boolean TryGetActor(::System::String* A4976DFCF4542F84, ::miHoYo::HYG::Entities::Entity& B8D7E741561234D3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_TRYGETACTOR_OFFSET))(this, A4976DFCF4542F84, B8D7E741561234D3);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_DURATION_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_TICK_OFFSET))(this);
		}

		::System::Single get_EditorDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_EDITORDURATION_OFFSET))(this);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_ONCLEANUP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_START_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_INIT_OFFSET))(this);
		}

		::System::Void set_EditorDuration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_SET_EDITORDURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_EndPoint()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_ENDPOINT_OFFSET))(this);
		}

		::System::Void set_StartPoint(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_SET_STARTPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_SKIP_OFFSET))(this);
		}

		::System::Void set_EditorStartPoint(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_SET_EDITORSTARTPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_EditorStartPoint()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIMELINECLIPBASE_GET_EDITORSTARTPOINT_OFFSET))(this);
		}
	};
}
