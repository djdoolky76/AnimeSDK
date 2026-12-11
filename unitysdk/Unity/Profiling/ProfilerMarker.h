#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Profiling/ProfilerCategory.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker_AutoScope.h"

namespace System { class String; }

#define UNITY_PROFILING_PROFILERMARKER_AUTO_OFFSET UNITYSDK_OFFSET(0x15067530)
#define UNITY_PROFILING_PROFILERMARKER_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x15067550)
#define UNITY_PROFILING_PROFILERMARKER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15067500)
#define UNITY_PROFILING_PROFILERMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0x150674E0)

namespace Unity::Profiling
{
	inline static constexpr unsigned int ProfilerMarker_TypeDefinitionIndex = 52357;

	struct alignas(4) ProfilerMarker
	{
		::System::IntPtr m_Ptr; // 0x10

		::System::Void _ctor(::Unity::Profiling::ProfilerCategory AF949F9195C8A1B0, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Profiling::ProfilerCategory, ::System::String*))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERMARKER__CTOR_OFFSET))(this, AF949F9195C8A1B0, E72BDBB74FF9E4A2);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERMARKER__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::Unity::Profiling::ProfilerMarker_AutoScope Auto()
		{
			return ((::Unity::Profiling::ProfilerMarker_AutoScope(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERMARKER_AUTO_OFFSET))(this);
		}

		::System::IntPtr get_Handle()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERMARKER_GET_HANDLE_OFFSET))(this);
		}
	};
}
