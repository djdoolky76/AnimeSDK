#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class AbortMultipartUploadRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTMULTIPARTUPLOADREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD757CE0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTMULTIPARTUPLOADREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD757560)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTMULTIPARTUPLOADREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD7574F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTMULTIPARTUPLOADREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD757D30)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int AbortMultipartUploadRequestMarshaller_TypeDefinitionIndex = 53530;

	class AbortMultipartUploadRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::AbortMultipartUploadRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::AbortMultipartUploadRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(AbortMultipartUploadRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3C10, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTMULTIPARTUPLOADREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTMULTIPARTUPLOADREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::AbortMultipartUploadRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::AbortMultipartUploadRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTMULTIPARTUPLOADREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::AbortMultipartUploadRequest* ED4B0F9D0D13DCE4)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::AbortMultipartUploadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ABORTMULTIPARTUPLOADREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED4B0F9D0D13DCE4);
		}
	};
}
