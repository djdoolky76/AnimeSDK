#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Unity/Profiling/ProfilerRecorder.h"

namespace System { class String; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_LIVEMARKERRECORD_RECORD_OFFSET UNITYSDK_OFFSET(0xA0B4800)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_LIVEMARKERRECORD_RESET_OFFSET UNITYSDK_OFFSET(0xA0C1500)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_LIVEMARKERRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0xA0C0AA0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialProfilerRuntime_LiveMarkerRecord_TypeDefinitionIndex = 2643;

	class TutorialProfilerRuntime_LiveMarkerRecord : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::String* fullName; // 0x18
		::Unity::Profiling::ProfilerRecorder recorder; // 0x20
		::Unity::Profiling::ProfilerMarker marker; // 0x28
		::System::Double maxMs; // 0x30
		::System::Double avgMs; // 0x38
		::System::Int32 sampleCount; // 0x40
		::System::Byte _padding0[0x4];
		::System::Double _sumMs; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_LIVEMARKERRECORD__CTOR_OFFSET))(this);
		}

		::System::Void Record(::System::Double BCBDA5566795C8E4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_LIVEMARKERRECORD_RECORD_OFFSET))(this, BCBDA5566795C8E4);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_LIVEMARKERRECORD_RESET_OFFSET))(this);
		}
	};
}
