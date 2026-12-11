#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/Internal/MarshallTransformations/S3ReponseUnmarshaller.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class GetLifecycleConfigurationResponse; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETLIFECYCLECONFIGURATIONRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD685D50)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETLIFECYCLECONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET UNITYSDK_OFFSET(0xD684920)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETLIFECYCLECONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD685CC0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETLIFECYCLECONFIGURATIONRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD685CB0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int GetLifecycleConfigurationResponseUnmarshaller_TypeDefinitionIndex = 52965;

	class GetLifecycleConfigurationResponseUnmarshaller : public ::Amazon::S3::Model::Internal::MarshallTransformations::S3ReponseUnmarshaller
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetLifecycleConfigurationResponseUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::GetLifecycleConfigurationResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(GetLifecycleConfigurationResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3128, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETLIFECYCLECONFIGURATIONRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void UnmarshallResult(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::S3::Model::GetLifecycleConfigurationResponse* A936280392CF0003)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::S3::Model::GetLifecycleConfigurationResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETLIFECYCLECONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET))(EFF8DE3240CAF48C, A936280392CF0003);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETLIFECYCLECONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetLifecycleConfigurationResponseUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::GetLifecycleConfigurationResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETLIFECYCLECONFIGURATIONRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
