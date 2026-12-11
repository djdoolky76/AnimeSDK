#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEDATETIMEUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD633320)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEDATETIMEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6332E0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEDATETIMEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD633390)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEDATETIMEUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD633290)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEDATETIMEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6332D0)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int NullableDateTimeUnmarshaller_TypeDefinitionIndex = 41485;

	class NullableDateTimeUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::NullableDateTimeUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::NullableDateTimeUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(NullableDateTimeUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x29C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEDATETIMEUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEDATETIMEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::Runtime::Internal::Transform::NullableDateTimeUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::NullableDateTimeUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEDATETIMEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::NullableDateTimeUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::NullableDateTimeUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEDATETIMEUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		::System::Nullable_1<::System::DateTime> Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Nullable_1<::System::DateTime>(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_NULLABLEDATETIMEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
