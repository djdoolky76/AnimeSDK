#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class ListDirectoryBucketsRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTDIRECTORYBUCKETSREQUESTMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD6D1340)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTDIRECTORYBUCKETSREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6D12B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTDIRECTORYBUCKETSREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6D1380)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTDIRECTORYBUCKETSREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6D10A0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTDIRECTORYBUCKETSREQUESTMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6D13F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTDIRECTORYBUCKETSREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D1090)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ListDirectoryBucketsRequestMarshaller_TypeDefinitionIndex = 53227;

	class ListDirectoryBucketsRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListDirectoryBucketsRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ListDirectoryBucketsRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(ListDirectoryBucketsRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x31D0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTDIRECTORYBUCKETSREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTDIRECTORYBUCKETSREQUESTMARSHALLER__CCTOR_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::ListDirectoryBucketsRequest* FCA0925F4F08CDAD)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::ListDirectoryBucketsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTDIRECTORYBUCKETSREQUESTMARSHALLER_MARSHALL_OFFSET))(this, FCA0925F4F08CDAD);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListDirectoryBucketsRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ListDirectoryBucketsRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTDIRECTORYBUCKETSREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListDirectoryBucketsRequestMarshaller* GetInstance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ListDirectoryBucketsRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTDIRECTORYBUCKETSREQUESTMARSHALLER_GETINSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTDIRECTORYBUCKETSREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
