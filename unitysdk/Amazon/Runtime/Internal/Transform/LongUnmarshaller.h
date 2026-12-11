#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_LONGUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD5BF700)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_LONGUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD5BF670)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_LONGUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD5BF770)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_LONGUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD571F30)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_LONGUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5BF6B0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_LONGUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5BF6F0)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int LongUnmarshaller_TypeDefinitionIndex = 41145;

	class LongUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::LongUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::LongUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(LongUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x12F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_LONGUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_LONGUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::Runtime::Internal::Transform::LongUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::LongUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_LONGUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::LongUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::LongUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_LONGUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		::System::Int64 Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Int64(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_LONGUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Int64 Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Int64(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_LONGUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
