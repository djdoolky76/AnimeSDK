#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_STRINGUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD5670E0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_STRINGUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD5A3A60)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_STRINGUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD5A3AE0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_STRINGUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD567150)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_STRINGUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5A3AA0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_STRINGUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A3A50)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int StringUnmarshaller_TypeDefinitionIndex = 41076;

	class StringUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::StringUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::StringUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(StringUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x1308, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_STRINGUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_STRINGUNMARSHALLER__CCTOR_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::StringUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::StringUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_STRINGUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::StringUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::StringUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_STRINGUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		::System::String* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_STRINGUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::String* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_STRINGUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
