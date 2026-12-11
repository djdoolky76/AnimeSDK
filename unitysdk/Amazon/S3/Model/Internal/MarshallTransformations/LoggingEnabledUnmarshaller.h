#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class S3BucketLoggingConfig; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LOGGINGENABLEDUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6A83E0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LOGGINGENABLEDUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6A8430)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LOGGINGENABLEDUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6A76C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LOGGINGENABLEDUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6A76B0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int LoggingEnabledUnmarshaller_TypeDefinitionIndex = 53043;

	class LoggingEnabledUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::LoggingEnabledUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::LoggingEnabledUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(LoggingEnabledUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x31E8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LOGGINGENABLEDUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::S3BucketLoggingConfig* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::S3BucketLoggingConfig*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LOGGINGENABLEDUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::LoggingEnabledUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::LoggingEnabledUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LOGGINGENABLEDUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::S3BucketLoggingConfig* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::S3BucketLoggingConfig*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LOGGINGENABLEDUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
