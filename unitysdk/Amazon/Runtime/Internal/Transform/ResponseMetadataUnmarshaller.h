#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class ResponseMetadata; }
namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEMETADATAUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD61E530)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEMETADATAUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD61E4F0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEMETADATAUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD61E860)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEMETADATAUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD61E5F0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEMETADATAUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD61E5B0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEMETADATAUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD61E5A0)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int ResponseMetadataUnmarshaller_TypeDefinitionIndex = 41428;

	class ResponseMetadataUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::ResponseMetadataUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::ResponseMetadataUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ResponseMetadataUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x29C8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEMETADATAUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEMETADATAUNMARSHALLER__CCTOR_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::ResponseMetadataUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::ResponseMetadataUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEMETADATAUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::ResponseMetadataUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::ResponseMetadataUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEMETADATAUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		::Amazon::Runtime::ResponseMetadata* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::ResponseMetadata*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEMETADATAUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::Runtime::ResponseMetadata* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::ResponseMetadata*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_RESPONSEMETADATAUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
