#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/MetricsFilterPredicate.h"

namespace Amazon::S3::Model::Internal { class IMetricsPredicateVisitor; }
namespace System { class String; }

#define AMAZON_S3_MODEL_METRICSACCESSPOINTARNPREDICATE_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD69A7D0)
#define AMAZON_S3_MODEL_METRICSACCESSPOINTARNPREDICATE_GET_ACCESSPOINTARN_OFFSET UNITYSDK_OFFSET(0xD69A790)
#define AMAZON_S3_MODEL_METRICSACCESSPOINTARNPREDICATE_ISSETACCESSPOINTARN_OFFSET UNITYSDK_OFFSET(0xD69A7A0)
#define AMAZON_S3_MODEL_METRICSACCESSPOINTARNPREDICATE_SET_ACCESSPOINTARN_OFFSET UNITYSDK_OFFSET(0xD69A7C0)
#define AMAZON_S3_MODEL_METRICSACCESSPOINTARNPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD69A7B0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MetricsAccessPointArnPredicate_TypeDefinitionIndex = 53017;

	class MetricsAccessPointArnPredicate : public ::Amazon::S3::Model::MetricsFilterPredicate
	{
	public:
		::System::String* _accessPointArn; // 0x10

		::System::Void _ctor(::System::String* FCC6042E1C078825)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSACCESSPOINTARNPREDICATE__CTOR_OFFSET))(this, FCC6042E1C078825);
		}

		::System::String* get_AccessPointArn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSACCESSPOINTARNPREDICATE_GET_ACCESSPOINTARN_OFFSET))(this);
		}

		::System::Boolean IsSetAccessPointArn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSACCESSPOINTARNPREDICATE_ISSETACCESSPOINTARN_OFFSET))(this);
		}

		::System::Void set_AccessPointArn(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSACCESSPOINTARNPREDICATE_SET_ACCESSPOINTARN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::IMetricsPredicateVisitor* B72A45257886D78B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::IMetricsPredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSACCESSPOINTARNPREDICATE_ACCEPT_OFFSET))(this, B72A45257886D78B);
		}
	};
}
