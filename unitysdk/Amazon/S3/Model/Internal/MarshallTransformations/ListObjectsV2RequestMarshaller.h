#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class ListObjectsV2Request; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTOBJECTSV2REQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD722600)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTOBJECTSV2REQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD722660)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTOBJECTSV2REQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD721660)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTOBJECTSV2REQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD722650)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ListObjectsV2RequestMarshaller_TypeDefinitionIndex = 53412;

	class ListObjectsV2RequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListObjectsV2RequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ListObjectsV2RequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(ListObjectsV2RequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3EA0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTOBJECTSV2REQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::ListObjectsV2Request* E917EE009CCB1CE5)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::ListObjectsV2Request*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTOBJECTSV2REQUESTMARSHALLER_MARSHALL_OFFSET))(this, E917EE009CCB1CE5);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListObjectsV2RequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ListObjectsV2RequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTOBJECTSV2REQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTOBJECTSV2REQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
