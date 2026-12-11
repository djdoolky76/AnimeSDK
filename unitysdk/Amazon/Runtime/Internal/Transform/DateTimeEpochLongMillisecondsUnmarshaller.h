#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEEPOCHLONGMILLISECONDSUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD571FE0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEEPOCHLONGMILLISECONDSUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD571FA0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEEPOCHLONGMILLISECONDSUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD571F40)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEEPOCHLONGMILLISECONDSUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD571E40)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEEPOCHLONGMILLISECONDSUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD571F50)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEEPOCHLONGMILLISECONDSUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD571F90)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int DateTimeEpochLongMillisecondsUnmarshaller_TypeDefinitionIndex = 40909;

	class DateTimeEpochLongMillisecondsUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::DateTimeEpochLongMillisecondsUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::DateTimeEpochLongMillisecondsUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(DateTimeEpochLongMillisecondsUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x12C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEEPOCHLONGMILLISECONDSUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEEPOCHLONGMILLISECONDSUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::System::DateTime Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::DateTime(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEEPOCHLONGMILLISECONDSUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::DateTime Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::DateTime(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEEPOCHLONGMILLISECONDSUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::Runtime::Internal::Transform::DateTimeEpochLongMillisecondsUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::DateTimeEpochLongMillisecondsUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEEPOCHLONGMILLISECONDSUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::DateTimeEpochLongMillisecondsUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::DateTimeEpochLongMillisecondsUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_DATETIMEEPOCHLONGMILLISECONDSUNMARSHALLER_GETINSTANCE_OFFSET))();
		}
	};
}
