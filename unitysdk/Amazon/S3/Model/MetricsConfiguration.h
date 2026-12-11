#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class MetricsFilter; }
namespace System { class String; }

#define AMAZON_S3_MODEL_METRICSCONFIGURATION_GET_METRICSFILTER_OFFSET UNITYSDK_OFFSET(0xD6AA0F0)
#define AMAZON_S3_MODEL_METRICSCONFIGURATION_GET_METRICSID_OFFSET UNITYSDK_OFFSET(0xD6AA0B0)
#define AMAZON_S3_MODEL_METRICSCONFIGURATION_ISSETMETRICSFILTER_OFFSET UNITYSDK_OFFSET(0xD6AA100)
#define AMAZON_S3_MODEL_METRICSCONFIGURATION_ISSETMETRICSID_OFFSET UNITYSDK_OFFSET(0xD6AA0D0)
#define AMAZON_S3_MODEL_METRICSCONFIGURATION_SET_METRICSFILTER_OFFSET UNITYSDK_OFFSET(0xD6AA110)
#define AMAZON_S3_MODEL_METRICSCONFIGURATION_SET_METRICSID_OFFSET UNITYSDK_OFFSET(0xD6AA0C0)
#define AMAZON_S3_MODEL_METRICSCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6AA0E0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MetricsConfiguration_TypeDefinitionIndex = 53050;

	class MetricsConfiguration : public ::System::Object
	{
	public:
		::System::String* metricsId; // 0x10
		::Amazon::S3::Model::MetricsFilter* metricsFilter; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::String* get_MetricsId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSCONFIGURATION_GET_METRICSID_OFFSET))(this);
		}

		::System::Void set_MetricsId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSCONFIGURATION_SET_METRICSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetMetricsId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSCONFIGURATION_ISSETMETRICSID_OFFSET))(this);
		}

		::Amazon::S3::Model::MetricsFilter* get_MetricsFilter()
		{
			return ((::Amazon::S3::Model::MetricsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSCONFIGURATION_GET_METRICSFILTER_OFFSET))(this);
		}

		::System::Boolean IsSetMetricsFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSCONFIGURATION_ISSETMETRICSFILTER_OFFSET))(this);
		}

		::System::Void set_MetricsFilter(::Amazon::S3::Model::MetricsFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::MetricsFilter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSCONFIGURATION_SET_METRICSFILTER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
