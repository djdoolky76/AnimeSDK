#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class Metrics; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD70E4D0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD70E540)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD70E530)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD70E520)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int MetricsUnmarshaller_TypeDefinitionIndex = 53343;

	class MetricsUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::MetricsUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::MetricsUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(MetricsUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3EC8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::MetricsUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::MetricsUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::Metrics* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Metrics*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::Metrics* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Metrics*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METRICSUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
