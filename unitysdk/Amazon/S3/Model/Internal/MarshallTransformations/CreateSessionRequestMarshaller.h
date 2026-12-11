#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class CreateSessionRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONREQUESTMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD69C170)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD69B8D0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD69B9E0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD69B970)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONREQUESTMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD69C130)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD69B960)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int CreateSessionRequestMarshaller_TypeDefinitionIndex = 53025;

	class CreateSessionRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::CreateSessionRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::CreateSessionRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(CreateSessionRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3010, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONREQUESTMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::CreateSessionRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::CreateSessionRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::CreateSessionRequestMarshaller* GetInstance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::CreateSessionRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONREQUESTMARSHALLER_GETINSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::CreateSessionRequest* FCA0925F4F08CDAD)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::CreateSessionRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, FCA0925F4F08CDAD);
		}
	};
}
