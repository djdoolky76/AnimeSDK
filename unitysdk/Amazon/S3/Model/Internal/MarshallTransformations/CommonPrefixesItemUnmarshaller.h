#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace System { class String; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMMONPREFIXESITEMUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD70E230)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMMONPREFIXESITEMUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD70E4C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMMONPREFIXESITEMUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD70E290)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMMONPREFIXESITEMUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD70E280)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int CommonPrefixesItemUnmarshaller_TypeDefinitionIndex = 53342;

	class CommonPrefixesItemUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::CommonPrefixesItemUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::CommonPrefixesItemUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(CommonPrefixesItemUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3C50, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMMONPREFIXESITEMUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::CommonPrefixesItemUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::CommonPrefixesItemUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMMONPREFIXESITEMUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::System::String* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMMONPREFIXESITEMUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::String* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_COMMONPREFIXESITEMUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
