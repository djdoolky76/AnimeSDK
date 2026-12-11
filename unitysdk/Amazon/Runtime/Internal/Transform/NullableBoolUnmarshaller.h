#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEBOOLUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD569030)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEBOOLUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD568F00)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEBOOLUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD568FD0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEBOOLUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD568F40)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEBOOLUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5690A0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEBOOLUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD568FC0)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int NullableBoolUnmarshaller_TypeDefinitionIndex = 40872;

	class NullableBoolUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::NullableBoolUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::NullableBoolUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(NullableBoolUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x12F8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEBOOLUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEBOOLUNMARSHALLER__CCTOR_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::NullableBoolUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::NullableBoolUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEBOOLUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::System::Nullable_1<::System::Boolean> Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEBOOLUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Nullable_1<::System::Boolean> Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEBOOLUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::Runtime::Internal::Transform::NullableBoolUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::NullableBoolUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEBOOLUNMARSHALLER_GETINSTANCE_OFFSET))();
		}
	};
}
