#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class PutObjectTaggingRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTOBJECTTAGGINGREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD73DCF0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTOBJECTTAGGINGREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD73CFF0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTOBJECTTAGGINGREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD73CF80)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTOBJECTTAGGINGREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD73DD40)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int PutObjectTaggingRequestMarshaller_TypeDefinitionIndex = 53460;

	class PutObjectTaggingRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutObjectTaggingRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::PutObjectTaggingRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(PutObjectTaggingRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3FB0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTOBJECTTAGGINGREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTOBJECTTAGGINGREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutObjectTaggingRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::PutObjectTaggingRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTOBJECTTAGGINGREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::PutObjectTaggingRequest* B4A8572DC567C1DE)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::PutObjectTaggingRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTOBJECTTAGGINGREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, B4A8572DC567C1DE);
		}
	};
}
