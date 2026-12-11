#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class ErrorResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class InvalidRequestException; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDREQUESTEXCEPTIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7A2F10)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDREQUESTEXCEPTIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7A2EE0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDREQUESTEXCEPTIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7A2DB0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDREQUESTEXCEPTIONUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7A2F50)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDREQUESTEXCEPTIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A2F90)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int InvalidRequestExceptionUnmarshaller_TypeDefinitionIndex = 53746;

	class InvalidRequestExceptionUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::InvalidRequestExceptionUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::InvalidRequestExceptionUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(InvalidRequestExceptionUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4298, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDREQUESTEXCEPTIONUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDREQUESTEXCEPTIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::InvalidRequestException* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::Runtime::Internal::ErrorResponse* A30F04B17E838B7D)
		{
			return ((::Amazon::S3::Model::InvalidRequestException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::Runtime::Internal::ErrorResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDREQUESTEXCEPTIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C, A30F04B17E838B7D);
		}

		::Amazon::S3::Model::InvalidRequestException* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::InvalidRequestException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDREQUESTEXCEPTIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::InvalidRequestExceptionUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::InvalidRequestExceptionUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDREQUESTEXCEPTIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
