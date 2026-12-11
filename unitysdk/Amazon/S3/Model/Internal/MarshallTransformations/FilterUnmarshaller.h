#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class Filter; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD730720)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD730770)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD75C450)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD75C830)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int FilterUnmarshaller_TypeDefinitionIndex = 53541;

	class FilterUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::FilterUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::FilterUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(FilterUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3D30, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::Filter* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Filter*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::Filter* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Filter*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::FilterUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::FilterUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
