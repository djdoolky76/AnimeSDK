#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DOUBLEUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD568D40)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DOUBLEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD568DB0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DOUBLEUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD568E40)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DOUBLEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD568E30)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DOUBLEUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD568DF0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DOUBLEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD568D30)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int DoubleUnmarshaller_TypeDefinitionIndex = 40869;

	class DoubleUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::DoubleUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::DoubleUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(DoubleUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x12D8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DOUBLEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DOUBLEUNMARSHALLER__CCTOR_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::DoubleUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::DoubleUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DOUBLEUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::DoubleUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::DoubleUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DOUBLEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::System::Double Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Double(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DOUBLEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Double Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Double(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DOUBLEUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
