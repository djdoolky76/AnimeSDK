#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class GetObjectTaggingRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTTAGGINGREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD72BA40)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTTAGGINGREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD72C260)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTTAGGINGREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD72BAA0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTTAGGINGREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD72BA90)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int GetObjectTaggingRequestMarshaller_TypeDefinitionIndex = 53434;

	class GetObjectTaggingRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectTaggingRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectTaggingRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(GetObjectTaggingRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3E08, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTTAGGINGREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectTaggingRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectTaggingRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTTAGGINGREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::GetObjectTaggingRequest* BE93F59F0D594C4C)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::GetObjectTaggingRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTTAGGINGREQUESTMARSHALLER_MARSHALL_OFFSET))(this, BE93F59F0D594C4C);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTTAGGINGREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
