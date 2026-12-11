#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Telemetry { class Attributes; }
namespace Amazon::Runtime::Telemetry::Metrics { class Meter; }
namespace Amazon::Runtime::Telemetry::Metrics { template <typename T> class Histogram_1; }
namespace System { class String; }

#define AMAZON_RUNTIME_TELEMETRY_METRICS_METRICSUTILITIES_DURATIONMETRICSMEASURER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5C23F0)
#define AMAZON_RUNTIME_TELEMETRY_METRICS_METRICSUTILITIES_DURATIONMETRICSMEASURER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5C2340)

namespace Amazon::Runtime::Telemetry::Metrics
{
	inline static constexpr unsigned int MetricsUtilities_DurationMetricsMeasurer_TypeDefinitionIndex = 41160;

	class MetricsUtilities_DurationMetricsMeasurer : public ::System::Object
	{
	public:
		::Amazon::Runtime::Telemetry::Metrics::Histogram_1<::System::Double>* _histogram; // 0x10
		::Amazon::Runtime::Telemetry::Attributes* _attributes; // 0x18
		::System::DateTime _startTime; // 0x20

		::System::Void _ctor(::Amazon::Runtime::Telemetry::Metrics::Meter* B60ABB339A3F9C8B, ::System::String* F657FCE38B366ACC, ::Amazon::Runtime::Telemetry::Attributes* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Telemetry::Metrics::Meter*, ::System::String*, ::Amazon::Runtime::Telemetry::Attributes*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_METRICS_METRICSUTILITIES_DURATIONMETRICSMEASURER__CTOR_OFFSET))(this, B60ABB339A3F9C8B, F657FCE38B366ACC, E03CC094BC740EE9);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_METRICS_METRICSUTILITIES_DURATIONMETRICSMEASURER_DISPOSE_OFFSET))(this);
		}
	};
}
