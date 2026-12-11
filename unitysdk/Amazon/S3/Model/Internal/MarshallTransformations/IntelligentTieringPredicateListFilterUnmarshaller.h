#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class IntelligentTieringFilterPredicate; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGPREDICATELISTFILTERUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6CC1D0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGPREDICATELISTFILTERUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6CC220)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGPREDICATELISTFILTERUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6CBD00)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGPREDICATELISTFILTERUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6CC1C0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int IntelligentTieringPredicateListFilterUnmarshaller_TypeDefinitionIndex = 53206;

	class IntelligentTieringPredicateListFilterUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::IntelligentTieringPredicateListFilterUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::IntelligentTieringPredicateListFilterUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(IntelligentTieringPredicateListFilterUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3188, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGPREDICATELISTFILTERUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::IntelligentTieringFilterPredicate*>* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::IntelligentTieringFilterPredicate*>*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGPREDICATELISTFILTERUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::IntelligentTieringPredicateListFilterUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::IntelligentTieringPredicateListFilterUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGPREDICATELISTFILTERUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::IntelligentTieringFilterPredicate*>* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::IntelligentTieringFilterPredicate*>*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGPREDICATELISTFILTERUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
