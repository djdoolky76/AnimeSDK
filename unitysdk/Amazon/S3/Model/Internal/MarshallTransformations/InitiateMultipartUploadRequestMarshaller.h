#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class InitiateMultipartUploadRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATEMULTIPARTUPLOADREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD736460)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATEMULTIPARTUPLOADREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7364C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATEMULTIPARTUPLOADREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD733900)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATEMULTIPARTUPLOADREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7364B0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int InitiateMultipartUploadRequestMarshaller_TypeDefinitionIndex = 53450;

	class InitiateMultipartUploadRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::InitiateMultipartUploadRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::InitiateMultipartUploadRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(InitiateMultipartUploadRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3E38, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATEMULTIPARTUPLOADREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::InitiateMultipartUploadRequest* F5C1A565FE42D5AF)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::InitiateMultipartUploadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATEMULTIPARTUPLOADREQUESTMARSHALLER_MARSHALL_OFFSET))(this, F5C1A565FE42D5AF);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::InitiateMultipartUploadRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::InitiateMultipartUploadRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATEMULTIPARTUPLOADREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATEMULTIPARTUPLOADREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
