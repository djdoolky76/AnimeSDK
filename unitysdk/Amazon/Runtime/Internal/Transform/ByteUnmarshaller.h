#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_BYTEUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD64F050)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_BYTEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD64F0F0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_BYTEUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD64F0E0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_BYTEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD64F0D0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_BYTEUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD64F130)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_BYTEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD64F0C0)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int ByteUnmarshaller_TypeDefinitionIndex = 41546;

	class ByteUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::ByteUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::ByteUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ByteUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x29A0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_BYTEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_BYTEUNMARSHALLER__CCTOR_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::ByteUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::ByteUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_BYTEUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		::System::Byte Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Byte(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_BYTEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Byte Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Byte(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_BYTEUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::Runtime::Internal::Transform::ByteUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::ByteUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_BYTEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
