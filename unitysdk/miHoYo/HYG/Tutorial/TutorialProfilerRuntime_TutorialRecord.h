#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Unity/Profiling/ProfilerRecorder.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_TUTORIALRECORD_DISPOSERECORDERS_OFFSET UNITYSDK_OFFSET(0xA0BBF30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_TUTORIALRECORD_RECORD_OFFSET UNITYSDK_OFFSET(0xA0BDFA0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_TUTORIALRECORD_RESET_OFFSET UNITYSDK_OFFSET(0xA0BD380)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_TUTORIALRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0xA0B9F40)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialProfilerRuntime_TutorialRecord_TypeDefinitionIndex = 2642;

	class TutorialProfilerRuntime_TutorialRecord : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* conditions; // 0x10
		::System::String* tutorialName; // 0x18
		::System::Double avgTotalMs; // 0x20
		::System::Int32 sampleCount; // 0x28
		::System::Byte _padding0[0x4];
		::Unity::Profiling::ProfilerRecorder recorder; // 0x30
		::System::Double _sumTotalMs; // 0x38
		::Unity::Profiling::ProfilerMarker marker; // 0x40
		::System::Double maxTotalMs; // 0x48
		::System::UInt64 tutorialId; // 0x50
		::System::Double minTotalMs; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_TUTORIALRECORD__CTOR_OFFSET))(this);
		}

		::System::Void Record(::System::Double BCBDA5566795C8E4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_TUTORIALRECORD_RECORD_OFFSET))(this, BCBDA5566795C8E4);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_TUTORIALRECORD_RESET_OFFSET))(this);
		}

		::System::Void DisposeRecorders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_TUTORIALRECORD_DISPOSERECORDERS_OFFSET))(this);
		}
	};
}
