#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class SSEKMS; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD74EB00)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD74EDB0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD74EB50)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD74EAF0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int SSEKMSUnmarshaller_TypeDefinitionIndex = 53496;

	class SSEKMSUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::SSEKMSUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::SSEKMSUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(SSEKMSUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3FF8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::SSEKMSUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::SSEKMSUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::SSEKMS* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::SSEKMS*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::SSEKMS* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::SSEKMS*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
