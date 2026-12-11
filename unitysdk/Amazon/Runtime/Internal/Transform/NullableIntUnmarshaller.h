#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEINTUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD577530)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEINTUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD5775A0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEINTUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD5775E0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEINTUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD577470)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEINTUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD577430)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEINTUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD577420)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int NullableIntUnmarshaller_TypeDefinitionIndex = 40925;

	class NullableIntUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::NullableIntUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::NullableIntUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(NullableIntUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x1300, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEINTUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEINTUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Nullable_1<::System::Int32> Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEINTUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::Runtime::Internal::Transform::NullableIntUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::NullableIntUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEINTUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::NullableIntUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::NullableIntUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEINTUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::System::Nullable_1<::System::Int32> Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEINTUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
