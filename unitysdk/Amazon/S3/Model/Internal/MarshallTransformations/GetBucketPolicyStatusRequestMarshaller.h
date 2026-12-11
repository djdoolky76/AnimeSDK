#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class GetBucketPolicyStatusRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETPOLICYSTATUSREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6D2210)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETPOLICYSTATUSREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6D2260)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETPOLICYSTATUSREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6D1E70)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETPOLICYSTATUSREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D2200)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int GetBucketPolicyStatusRequestMarshaller_TypeDefinitionIndex = 53238;

	class GetBucketPolicyStatusRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketPolicyStatusRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketPolicyStatusRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(GetBucketPolicyStatusRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x30E0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETPOLICYSTATUSREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::GetBucketPolicyStatusRequest* FAD5FA82E2B4917E)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::GetBucketPolicyStatusRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETPOLICYSTATUSREQUESTMARSHALLER_MARSHALL_OFFSET))(this, FAD5FA82E2B4917E);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketPolicyStatusRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketPolicyStatusRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETPOLICYSTATUSREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETPOLICYSTATUSREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
