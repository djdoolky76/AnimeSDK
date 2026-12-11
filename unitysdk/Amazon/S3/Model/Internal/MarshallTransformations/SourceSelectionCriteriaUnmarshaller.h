#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class SourceSelectionCriteria; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SOURCESELECTIONCRITERIAUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6E67B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SOURCESELECTIONCRITERIAUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6E6800)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SOURCESELECTIONCRITERIAUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6E6510)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SOURCESELECTIONCRITERIAUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E67A0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int SourceSelectionCriteriaUnmarshaller_TypeDefinitionIndex = 53296;

	class SourceSelectionCriteriaUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::SourceSelectionCriteriaUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::SourceSelectionCriteriaUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(SourceSelectionCriteriaUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3300, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SOURCESELECTIONCRITERIAUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::SourceSelectionCriteria* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::SourceSelectionCriteria*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SOURCESELECTIONCRITERIAUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::SourceSelectionCriteriaUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::SourceSelectionCriteriaUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SOURCESELECTIONCRITERIAUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::SourceSelectionCriteria* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::SourceSelectionCriteria*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SOURCESELECTIONCRITERIAUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
