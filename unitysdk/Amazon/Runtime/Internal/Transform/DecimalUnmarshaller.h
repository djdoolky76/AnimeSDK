#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Decimal.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DECIMALUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD61BC60)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DECIMALUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD61BC20)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DECIMALUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD61BD40)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DECIMALUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD61BD20)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DECIMALUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD61BCD0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DECIMALUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD61BD10)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int DecimalUnmarshaller_TypeDefinitionIndex = 41420;

	class DecimalUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::DecimalUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::DecimalUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(DecimalUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x29A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DECIMALUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DECIMALUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::Runtime::Internal::Transform::DecimalUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::DecimalUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DECIMALUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::DecimalUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::DecimalUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DECIMALUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		::System::Decimal Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Decimal(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DECIMALUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Decimal Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Decimal(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DECIMALUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
