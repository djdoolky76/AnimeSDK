#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerRecorder.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Globalization { class CultureInfo; }
namespace System::Text { class StringBuilder; }

#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_APPENDSTATS_OFFSET UNITYSDK_OFFSET(0x872E460)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_AVERAGE_OFFSET UNITYSDK_OFFSET(0x872EDF0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_BUILDREPORT_OFFSET UNITYSDK_OFFSET(0x872FA20)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_BUILDVERDICT_OFFSET UNITYSDK_OFFSET(0x872F380)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_CAPTURESCALE_OFFSET UNITYSDK_OFFSET(0x872F630)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_DISPOSERECORDERS_OFFSET UNITYSDK_OFFSET(0x872F8B0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_FINISH_OFFSET UNITYSDK_OFFSET(0x8731160)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_GET_FINISHED_OFFSET UNITYSDK_OFFSET(0x872F800)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_GET_REPORTPATH_OFFSET UNITYSDK_OFFSET(0x8731640)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x872F810)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x872F130)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_PERCENTILE_OFFSET UNITYSDK_OFFSET(0x872EF30)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_SAMPLE_OFFSET UNITYSDK_OFFSET(0x8730DA0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_UPDATE_OFFSET UNITYSDK_OFFSET(0x8730B50)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK__CTOR_OFFSET UNITYSDK_OFFSET(0x8731650)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int TrajectoryBufferBenchmark_TypeDefinitionIndex = 19158;

	class TrajectoryBufferBenchmark : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single warmupSeconds; // 0x20
		::System::Single durationSeconds; // 0x24
		::System::String* outputDir; // 0x28
		::System::Boolean openReportWhenDone; // 0x30
		::System::Boolean exitPlayModeWhenDone; // 0x31
		::System::Byte _padding0[0x6];
		::Unity::Profiling::ProfilerRecorder _tickRecorder; // 0x38
		::Unity::Profiling::ProfilerRecorder _solveRecorder; // 0x40
		::Unity::Profiling::ProfilerRecorder _trailRecorder; // 0x48
		::System::Collections::Generic::List_1<::System::Double>* _tickMs; // 0x50
		::System::Collections::Generic::List_1<::System::Double>* _solveMs; // 0x58
		::System::Collections::Generic::List_1<::System::Double>* _trailMs; // 0x60
		::System::Collections::Generic::List_1<::System::Double>* _frameMs; // 0x68
		::System::Single _elapsed; // 0x70
		::System::Boolean _sampling; // 0x74
		::System::Boolean _finished; // 0x75
		::System::Byte _padding1[0x2];
		::System::Int32 _fishCount; // 0x78
		::System::Int32 _boneCount; // 0x7C
		::System::Int32 _totalBones; // 0x80
		::System::Byte _padding2[0x4];
		::System::String* _reportPath; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK__CTOR_OFFSET))(this);
		}

		static ::System::Void AppendStats(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::String* FC0035E93CA39D72, ::System::Collections::Generic::List_1<::System::Double>* AB86B43DFE29D347, ::System::Globalization::CultureInfo* E4827176C2EE746B)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::String*, ::System::Collections::Generic::List_1<::System::Double>*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_APPENDSTATS_OFFSET))(F6B9AE4BB8478CD7, FC0035E93CA39D72, AB86B43DFE29D347, E4827176C2EE746B);
		}

		static ::System::Double Percentile(::System::Collections::Generic::List_1<::System::Double>* FB69EAA5CF09D1CE, ::System::Double A1602CC9D020D358)
		{
			return ((::System::Double(*)(::System::Collections::Generic::List_1<::System::Double>*, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_PERCENTILE_OFFSET))(FB69EAA5CF09D1CE, A1602CC9D020D358);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_ONENABLE_OFFSET))(this);
		}

		::System::String* BuildVerdict(::System::Double A7B1813074E89536, ::System::Double E59607BE51CD2D45)
		{
			return ((::System::String*(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_BUILDVERDICT_OFFSET))(this, A7B1813074E89536, E59607BE51CD2D45);
		}

		::System::Void CaptureScale()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_CAPTURESCALE_OFFSET))(this);
		}

		::System::Boolean get_Finished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_GET_FINISHED_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_ONDISABLE_OFFSET))(this);
		}

		::System::Void DisposeRecorders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_DISPOSERECORDERS_OFFSET))(this);
		}

		::System::String* BuildReport()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_BUILDREPORT_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_UPDATE_OFFSET))(this);
		}

		static ::System::Double Average(::System::Collections::Generic::List_1<::System::Double>* AB86B43DFE29D347)
		{
			return ((::System::Double(*)(::System::Collections::Generic::List_1<::System::Double>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_AVERAGE_OFFSET))(AB86B43DFE29D347);
		}

		::System::Void Sample()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_SAMPLE_OFFSET))(this);
		}

		::System::Void Finish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_FINISH_OFFSET))(this);
		}

		::System::String* get_ReportPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERBENCHMARK_GET_REPORTPATH_OFFSET))(this);
		}
	};
}
