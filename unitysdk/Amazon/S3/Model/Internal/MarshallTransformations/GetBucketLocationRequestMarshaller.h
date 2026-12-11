#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class GetBucketLocationRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETLOCATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6971F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETLOCATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6972C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETLOCATIONREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD697250)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETLOCATIONREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD697240)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int GetBucketLocationRequestMarshaller_TypeDefinitionIndex = 53010;

	class GetBucketLocationRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketLocationRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketLocationRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(GetBucketLocationRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x30D0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETLOCATIONREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketLocationRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketLocationRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETLOCATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETLOCATIONREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::GetBucketLocationRequest* A7CD52ED6B1AB5D0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::GetBucketLocationRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETLOCATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, A7CD52ED6B1AB5D0);
		}
	};
}
