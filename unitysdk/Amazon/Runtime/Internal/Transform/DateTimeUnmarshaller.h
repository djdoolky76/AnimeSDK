#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD569BB0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD569C20)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER_UNMARSHALLINTERNAL_OFFSET UNITYSDK_OFFSET(0xD569A40)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD569C60)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD5699B0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD569960)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5699A0)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int DateTimeUnmarshaller_TypeDefinitionIndex = 40883;

	class DateTimeUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::DateTimeUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::DateTimeUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(DateTimeUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x12D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::System::DateTime Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::DateTime(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::Runtime::Internal::Transform::DateTimeUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::DateTimeUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::DateTimeUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::DateTimeUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::System::DateTime Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::DateTime(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Nullable_1<::System::DateTime> UnmarshallInternal(::System::String* A2844BA7B3ADC246, ::System::Boolean FC9E9A68B71128E6)
		{
			return ((::System::Nullable_1<::System::DateTime>(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEUNMARSHALLER_UNMARSHALLINTERNAL_OFFSET))(A2844BA7B3ADC246, FC9E9A68B71128E6);
		}
	};
}
