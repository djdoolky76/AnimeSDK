#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class ErrorResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class EncryptionTypeMismatchException; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ENCRYPTIONTYPEMISMATCHEXCEPTIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7D1D00)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ENCRYPTIONTYPEMISMATCHEXCEPTIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7D1D40)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ENCRYPTIONTYPEMISMATCHEXCEPTIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7C9410)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ENCRYPTIONTYPEMISMATCHEXCEPTIONUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7D1D70)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ENCRYPTIONTYPEMISMATCHEXCEPTIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D1DB0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int EncryptionTypeMismatchExceptionUnmarshaller_TypeDefinitionIndex = 53854;

	class EncryptionTypeMismatchExceptionUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::EncryptionTypeMismatchExceptionUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::EncryptionTypeMismatchExceptionUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(EncryptionTypeMismatchExceptionUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4248, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ENCRYPTIONTYPEMISMATCHEXCEPTIONUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ENCRYPTIONTYPEMISMATCHEXCEPTIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::EncryptionTypeMismatchExceptionUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::EncryptionTypeMismatchExceptionUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ENCRYPTIONTYPEMISMATCHEXCEPTIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::EncryptionTypeMismatchException* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::Runtime::Internal::ErrorResponse* A30F04B17E838B7D)
		{
			return ((::Amazon::S3::Model::EncryptionTypeMismatchException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::Runtime::Internal::ErrorResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ENCRYPTIONTYPEMISMATCHEXCEPTIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C, A30F04B17E838B7D);
		}

		::Amazon::S3::Model::EncryptionTypeMismatchException* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::EncryptionTypeMismatchException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ENCRYPTIONTYPEMISMATCHEXCEPTIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
