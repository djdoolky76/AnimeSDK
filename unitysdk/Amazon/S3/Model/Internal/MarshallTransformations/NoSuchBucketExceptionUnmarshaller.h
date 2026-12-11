#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class ErrorResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class NoSuchBucketException; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_NOSUCHBUCKETEXCEPTIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7D0870)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_NOSUCHBUCKETEXCEPTIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7CC5C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_NOSUCHBUCKETEXCEPTIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7D0800)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_NOSUCHBUCKETEXCEPTIONUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7D0830)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_NOSUCHBUCKETEXCEPTIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D07F0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int NoSuchBucketExceptionUnmarshaller_TypeDefinitionIndex = 53846;

	class NoSuchBucketExceptionUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::NoSuchBucketExceptionUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::NoSuchBucketExceptionUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(NoSuchBucketExceptionUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3ED8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_NOSUCHBUCKETEXCEPTIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_NOSUCHBUCKETEXCEPTIONUNMARSHALLER__CCTOR_OFFSET))();
		}

		::Amazon::S3::Model::NoSuchBucketException* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::NoSuchBucketException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_NOSUCHBUCKETEXCEPTIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::NoSuchBucketExceptionUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::NoSuchBucketExceptionUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_NOSUCHBUCKETEXCEPTIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::NoSuchBucketException* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::Runtime::Internal::ErrorResponse* A30F04B17E838B7D)
		{
			return ((::Amazon::S3::Model::NoSuchBucketException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::Runtime::Internal::ErrorResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_NOSUCHBUCKETEXCEPTIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C, A30F04B17E838B7D);
		}
	};
}
