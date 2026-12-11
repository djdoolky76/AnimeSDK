#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class AnalyticsFilterPredicate; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSPREDICATELISTUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD70A2B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSPREDICATELISTUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD709A10)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSPREDICATELISTUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7099F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSPREDICATELISTUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD709A00)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int AnalyticsPredicateListUnmarshaller_TypeDefinitionIndex = 53334;

	class AnalyticsPredicateListUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::AnalyticsPredicateListUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::AnalyticsPredicateListUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(AnalyticsPredicateListUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3C28, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSPREDICATELISTUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::AnalyticsFilterPredicate*>* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::AnalyticsFilterPredicate*>*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSPREDICATELISTUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::AnalyticsFilterPredicate*>* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::AnalyticsFilterPredicate*>*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSPREDICATELISTUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::AnalyticsPredicateListUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::AnalyticsPredicateListUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ANALYTICSPREDICATELISTUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
