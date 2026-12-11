#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Telemetry { class Attributes; }
namespace System { class Exception; }
namespace System { class IDisposable; }
namespace System { class String; }

#define AMAZON_RUNTIME_TELEMETRY_METRICS_METRICSUTILITIES_ADDMONOTONICCOUNTERVALUE_OFFSET UNITYSDK_OFFSET(0xD578B80)
#define AMAZON_RUNTIME_TELEMETRY_METRICS_METRICSUTILITIES_MEASUREDURATION_1_OFFSET UNITYSDK_OFFSET(0xD56CE60)
#define AMAZON_RUNTIME_TELEMETRY_METRICS_METRICSUTILITIES_MEASUREDURATION_OFFSET UNITYSDK_OFFSET(0xD5A08A0)
#define AMAZON_RUNTIME_TELEMETRY_METRICS_METRICSUTILITIES_RECORDERROR_OFFSET UNITYSDK_OFFSET(0xD5ADE70)

namespace Amazon::Runtime::Telemetry::Metrics
{
	inline static constexpr unsigned int MetricsUtilities_TypeDefinitionIndex = 41161;

	class MetricsUtilities : public ::System::Object
	{
	public:
		static ::System::IDisposable* MeasureDuration(::Amazon::Runtime::IClientConfig* F060E33C3417F783, ::System::String* F657FCE38B366ACC, ::Amazon::Runtime::Telemetry::Attributes* E03CC094BC740EE9)
		{
			return ((::System::IDisposable*(*)(::Amazon::Runtime::IClientConfig*, ::System::String*, ::Amazon::Runtime::Telemetry::Attributes*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_METRICS_METRICSUTILITIES_MEASUREDURATION_OFFSET))(F060E33C3417F783, F657FCE38B366ACC, E03CC094BC740EE9);
		}

		static ::System::IDisposable* MeasureDuration_1(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::System::String* F657FCE38B366ACC, ::Amazon::Runtime::Telemetry::Attributes* E01E7BE208297565)
		{
			return ((::System::IDisposable*(*)(::Amazon::Runtime::IRequestContext*, ::System::String*, ::Amazon::Runtime::Telemetry::Attributes*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_METRICS_METRICSUTILITIES_MEASUREDURATION_1_OFFSET))(FFE2F5472A24538E, F657FCE38B366ACC, E01E7BE208297565);
		}

		static ::System::Void RecordError(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IRequestContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_METRICS_METRICSUTILITIES_RECORDERROR_OFFSET))(FFE2F5472A24538E, E0E1EC7099D70548);
		}

		static ::System::Void AddMonotonicCounterValue(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::System::String* F657FCE38B366ACC, ::System::String* F3832CD45C0F8187, ::System::Int64 E195662459BB85EA, ::Amazon::Runtime::Telemetry::Attributes* E01E7BE208297565)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IRequestContext*, ::System::String*, ::System::String*, ::System::Int64, ::Amazon::Runtime::Telemetry::Attributes*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_METRICS_METRICSUTILITIES_ADDMONOTONICCOUNTERVALUE_OFFSET))(FFE2F5472A24538E, F657FCE38B366ACC, F3832CD45C0F8187, E195662459BB85EA, E01E7BE208297565);
		}
	};
}
