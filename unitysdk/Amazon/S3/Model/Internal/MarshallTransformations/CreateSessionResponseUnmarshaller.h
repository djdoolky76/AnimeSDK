#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/Internal/MarshallTransformations/S3ReponseUnmarshaller.h"
#include "unitysdk/System/Net/HttpStatusCode.h"

namespace Amazon::Runtime { class AmazonServiceException; }
namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class CreateSessionResponse; }
namespace System { class Exception; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD744C50)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD744C90)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER_UNMARSHALLEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD744D20)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET UNITYSDK_OFFSET(0xD7453F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD745380)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD744C00)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD744C40)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int CreateSessionResponseUnmarshaller_TypeDefinitionIndex = 53481;

	class CreateSessionResponseUnmarshaller : public ::Amazon::S3::Model::Internal::MarshallTransformations::S3ReponseUnmarshaller
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::CreateSessionResponseUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::CreateSessionResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(CreateSessionResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3C80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::CreateSessionResponseUnmarshaller* GetInstance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::CreateSessionResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::CreateSessionResponseUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::CreateSessionResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::AmazonServiceException* UnmarshallException(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::System::Exception* BA89C783CA024668, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::Amazon::Runtime::AmazonServiceException*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::System::Exception*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER_UNMARSHALLEXCEPTION_OFFSET))(this, EFF8DE3240CAF48C, BA89C783CA024668, F50E3432EB28C8F0);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Void UnmarshallResult(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::S3::Model::CreateSessionResponse* A936280392CF0003)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::S3::Model::CreateSessionResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATESESSIONRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET))(EFF8DE3240CAF48C, A936280392CF0003);
		}
	};
}
