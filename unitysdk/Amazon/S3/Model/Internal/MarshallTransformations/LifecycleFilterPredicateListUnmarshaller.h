#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class LifecycleFilterPredicate; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLEFILTERPREDICATELISTUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7CC6F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLEFILTERPREDICATELISTUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7CCF10)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLEFILTERPREDICATELISTUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7CC750)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLEFILTERPREDICATELISTUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CC740)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int LifecycleFilterPredicateListUnmarshaller_TypeDefinitionIndex = 53825;

	class LifecycleFilterPredicateListUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::LifecycleFilterPredicateListUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::LifecycleFilterPredicateListUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(LifecycleFilterPredicateListUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x42A0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLEFILTERPREDICATELISTUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::LifecycleFilterPredicateListUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::LifecycleFilterPredicateListUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLEFILTERPREDICATELISTUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleFilterPredicate*>* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleFilterPredicate*>*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLEFILTERPREDICATELISTUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleFilterPredicate*>* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleFilterPredicate*>*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLEFILTERPREDICATELISTUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
