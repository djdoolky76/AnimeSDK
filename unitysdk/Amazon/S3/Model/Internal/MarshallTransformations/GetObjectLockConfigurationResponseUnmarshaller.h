#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/Internal/MarshallTransformations/S3ReponseUnmarshaller.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class GetObjectLockConfigurationResponse; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTLOCKCONFIGURATIONRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD68A820)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTLOCKCONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET UNITYSDK_OFFSET(0xD68A8C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTLOCKCONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD68A870)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTLOCKCONFIGURATIONRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD68A810)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int GetObjectLockConfigurationResponseUnmarshaller_TypeDefinitionIndex = 52980;

	class GetObjectLockConfigurationResponseUnmarshaller : public ::Amazon::S3::Model::Internal::MarshallTransformations::S3ReponseUnmarshaller
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectLockConfigurationResponseUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectLockConfigurationResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(GetObjectLockConfigurationResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3148, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTLOCKCONFIGURATIONRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectLockConfigurationResponseUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::GetObjectLockConfigurationResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTLOCKCONFIGURATIONRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTLOCKCONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Void UnmarshallResult(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::S3::Model::GetObjectLockConfigurationResponse* A936280392CF0003)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::S3::Model::GetObjectLockConfigurationResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETOBJECTLOCKCONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET))(EFF8DE3240CAF48C, A936280392CF0003);
		}
	};
}
