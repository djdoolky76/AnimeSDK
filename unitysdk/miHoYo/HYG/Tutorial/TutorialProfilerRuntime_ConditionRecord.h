#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Unity/Profiling/ProfilerRecorder.h"

namespace System { class String; }
namespace miHoYo::HYG::Tutorial { class TutorialQueryConditionBase; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_CONDITIONRECORD_DISPOSERECORDER_OFFSET UNITYSDK_OFFSET(0xA0BCE70)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_CONDITIONRECORD_RECORD_OFFSET UNITYSDK_OFFSET(0xA0BDE90)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_CONDITIONRECORD_RESET_OFFSET UNITYSDK_OFFSET(0xA0B6F20)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_CONDITIONRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0xA0B7390)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialProfilerRuntime_ConditionRecord_TypeDefinitionIndex = 2641;

	class TutorialProfilerRuntime_ConditionRecord : public ::System::Object
	{
	public:
		::System::String* typeName; // 0x10
		::miHoYo::HYG::Tutorial::TutorialQueryConditionBase* condition; // 0x18
		::System::Double minMs; // 0x20
		::Unity::Profiling::ProfilerRecorder recorder; // 0x28
		::System::Double avgMs; // 0x30
		::System::Double _sumMs; // 0x38
		::System::Int32 sampleCount; // 0x40
		::System::Byte _padding0[0x4];
		::Unity::Profiling::ProfilerMarker marker; // 0x48
		::System::Double maxMs; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_CONDITIONRECORD__CTOR_OFFSET))(this);
		}

		::System::Void Record(::System::Double BCBDA5566795C8E4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_CONDITIONRECORD_RECORD_OFFSET))(this, BCBDA5566795C8E4);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_CONDITIONRECORD_RESET_OFFSET))(this);
		}

		::System::Void DisposeRecorder()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPROFILERRUNTIME_CONDITIONRECORD_DISPOSERECORDER_OFFSET))(this);
		}
	};
}
