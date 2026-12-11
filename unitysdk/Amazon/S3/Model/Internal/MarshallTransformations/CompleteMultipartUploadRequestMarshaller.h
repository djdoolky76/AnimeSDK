#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class CompleteMultipartUploadRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMPLETEMULTIPARTUPLOADREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD777840)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMPLETEMULTIPARTUPLOADREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD779640)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMPLETEMULTIPARTUPLOADREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD7778A0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMPLETEMULTIPARTUPLOADREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD777890)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int CompleteMultipartUploadRequestMarshaller_TypeDefinitionIndex = 53627;

	class CompleteMultipartUploadRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::CompleteMultipartUploadRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::CompleteMultipartUploadRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(CompleteMultipartUploadRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3C58, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMPLETEMULTIPARTUPLOADREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::CompleteMultipartUploadRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::CompleteMultipartUploadRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMPLETEMULTIPARTUPLOADREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::CompleteMultipartUploadRequest* BA4228FE8C305284)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::CompleteMultipartUploadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMPLETEMULTIPARTUPLOADREQUESTMARSHALLER_MARSHALL_OFFSET))(this, BA4228FE8C305284);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMPLETEMULTIPARTUPLOADREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
