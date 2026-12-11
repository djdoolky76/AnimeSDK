#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class ListVersionsRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTVERSIONSREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD715EF0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTVERSIONSREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7150D0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTVERSIONSREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD715060)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTVERSIONSREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD715F40)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ListVersionsRequestMarshaller_TypeDefinitionIndex = 53374;

	class ListVersionsRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListVersionsRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ListVersionsRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(ListVersionsRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3EB8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTVERSIONSREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTVERSIONSREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListVersionsRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ListVersionsRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTVERSIONSREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::ListVersionsRequest* E6CFE6F60645D75B)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::ListVersionsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTVERSIONSREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, E6CFE6F60645D75B);
		}
	};
}
