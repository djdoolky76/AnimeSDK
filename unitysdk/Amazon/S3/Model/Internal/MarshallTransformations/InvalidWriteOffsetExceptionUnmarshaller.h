#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class ErrorResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class InvalidWriteOffsetException; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDWRITEOFFSETEXCEPTIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6A97C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDWRITEOFFSETEXCEPTIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6A9790)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDWRITEOFFSETEXCEPTIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6A95D0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDWRITEOFFSETEXCEPTIONUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6A9750)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDWRITEOFFSETEXCEPTIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6A95C0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int InvalidWriteOffsetExceptionUnmarshaller_TypeDefinitionIndex = 53048;

	class InvalidWriteOffsetExceptionUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::InvalidWriteOffsetExceptionUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::InvalidWriteOffsetExceptionUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(InvalidWriteOffsetExceptionUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3190, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDWRITEOFFSETEXCEPTIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDWRITEOFFSETEXCEPTIONUNMARSHALLER__CCTOR_OFFSET))();
		}

		::Amazon::S3::Model::InvalidWriteOffsetException* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::Runtime::Internal::ErrorResponse* A30F04B17E838B7D)
		{
			return ((::Amazon::S3::Model::InvalidWriteOffsetException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::Runtime::Internal::ErrorResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDWRITEOFFSETEXCEPTIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C, A30F04B17E838B7D);
		}

		::Amazon::S3::Model::InvalidWriteOffsetException* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::InvalidWriteOffsetException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDWRITEOFFSETEXCEPTIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::InvalidWriteOffsetExceptionUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::InvalidWriteOffsetExceptionUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVALIDWRITEOFFSETEXCEPTIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
