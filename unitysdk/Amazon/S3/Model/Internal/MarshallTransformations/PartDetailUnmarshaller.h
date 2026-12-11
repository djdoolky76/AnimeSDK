#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class PartDetail; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTDETAILUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7CF480)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTDETAILUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7CF4E0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTDETAILUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7CE820)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTDETAILUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CF4D0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int PartDetailUnmarshaller_TypeDefinitionIndex = 53836;

	class PartDetailUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::PartDetailUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::PartDetailUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(PartDetailUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x42E0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTDETAILUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::PartDetail* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::PartDetail*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTDETAILUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::PartDetailUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::PartDetailUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTDETAILUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::PartDetail* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::PartDetail*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PARTDETAILUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
