#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class ServerSideEncryptionByDefault; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONBYDEFAULTUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6BE570)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONBYDEFAULTUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6BE9B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONBYDEFAULTUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6BE5D0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONBYDEFAULTUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BE5C0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ServerSideEncryptionByDefaultUnmarshaller_TypeDefinitionIndex = 53133;

	class ServerSideEncryptionByDefaultUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ServerSideEncryptionByDefaultUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ServerSideEncryptionByDefaultUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ServerSideEncryptionByDefaultUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x32F0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONBYDEFAULTUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ServerSideEncryptionByDefaultUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ServerSideEncryptionByDefaultUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONBYDEFAULTUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::ServerSideEncryptionByDefault* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ServerSideEncryptionByDefault*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONBYDEFAULTUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::ServerSideEncryptionByDefault* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* ED98CF975E7FF3B0)
		{
			return ((::Amazon::S3::Model::ServerSideEncryptionByDefault*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONBYDEFAULTUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
