#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class MetricsFilterPredicate; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSPREDICATELISTFILTERUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6BFED0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSPREDICATELISTFILTERUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6BFF20)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSPREDICATELISTFILTERUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6BF8C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSPREDICATELISTFILTERUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BFEC0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int MetricsPredicateListFilterUnmarshaller_TypeDefinitionIndex = 53140;

	class MetricsPredicateListFilterUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::MetricsPredicateListFilterUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::MetricsPredicateListFilterUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(MetricsPredicateListFilterUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x31F8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSPREDICATELISTFILTERUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsFilterPredicate*>* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsFilterPredicate*>*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSPREDICATELISTFILTERUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::MetricsPredicateListFilterUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::MetricsPredicateListFilterUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSPREDICATELISTFILTERUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsFilterPredicate*>* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsFilterPredicate*>*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSPREDICATELISTFILTERUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
