#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_INTUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD5BF7D0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_INTUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD5BF790)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_INTUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD5BF840)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_INTUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD5BF780)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_INTUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5BF860)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_INTUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5BF850)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int IntUnmarshaller_TypeDefinitionIndex = 41146;

	class IntUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::IntUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::IntUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(IntUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x12E0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_INTUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_INTUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Int32 Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Int32(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_INTUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::Runtime::Internal::Transform::IntUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::IntUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_INTUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::IntUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::IntUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_INTUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		::System::Int32 Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Int32(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_INTUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
