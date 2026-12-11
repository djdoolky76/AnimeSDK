#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_BOOLUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD613CA0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_BOOLUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD613C50)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_BOOLUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD613D60)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_BOOLUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD613D10)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_BOOLUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD613D20)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_BOOLUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD613C90)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int BoolUnmarshaller_TypeDefinitionIndex = 41382;

	class BoolUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::BoolUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::BoolUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(BoolUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x2998, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_BOOLUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_BOOLUNMARSHALLER__CCTOR_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::BoolUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::BoolUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_BOOLUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::BoolUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::BoolUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_BOOLUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		::System::Boolean Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_BOOLUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_BOOLUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
