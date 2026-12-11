#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_FLOATUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD672790)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_FLOATUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD672700)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_FLOATUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6726F0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_FLOATUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6726E0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_FLOATUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD672750)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_FLOATUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD672740)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int FloatUnmarshaller_TypeDefinitionIndex = 41676;

	class FloatUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::FloatUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::FloatUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(FloatUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x2E10, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_FLOATUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_FLOATUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Single Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Single(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_FLOATUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Single Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Single(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_FLOATUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::Runtime::Internal::Transform::FloatUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::FloatUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_FLOATUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::FloatUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::FloatUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_FLOATUNMARSHALLER_GETINSTANCE_OFFSET))();
		}
	};
}
