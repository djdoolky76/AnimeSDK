#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class ErrorResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class BucketAlreadyExistsException; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETALREADYEXISTSEXCEPTIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD72D090)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETALREADYEXISTSEXCEPTIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD72D250)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETALREADYEXISTSEXCEPTIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD72D120)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETALREADYEXISTSEXCEPTIONUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD72D0D0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETALREADYEXISTSEXCEPTIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD72D110)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int BucketAlreadyExistsExceptionUnmarshaller_TypeDefinitionIndex = 53441;

	class BucketAlreadyExistsExceptionUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::BucketAlreadyExistsExceptionUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::BucketAlreadyExistsExceptionUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(BucketAlreadyExistsExceptionUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3C38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETALREADYEXISTSEXCEPTIONUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETALREADYEXISTSEXCEPTIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::BucketAlreadyExistsExceptionUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::BucketAlreadyExistsExceptionUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETALREADYEXISTSEXCEPTIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::BucketAlreadyExistsException* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::Runtime::Internal::ErrorResponse* A30F04B17E838B7D)
		{
			return ((::Amazon::S3::Model::BucketAlreadyExistsException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::Runtime::Internal::ErrorResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETALREADYEXISTSEXCEPTIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C, A30F04B17E838B7D);
		}

		::Amazon::S3::Model::BucketAlreadyExistsException* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::BucketAlreadyExistsException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_BUCKETALREADYEXISTSEXCEPTIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
