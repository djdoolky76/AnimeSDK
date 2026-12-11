#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace System::IO { class MemoryStream; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_MEMORYSTREAMUNMARSHALLER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xD600390)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_MEMORYSTREAMUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6002B0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_MEMORYSTREAMUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD600450)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_MEMORYSTREAMUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6002F0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_MEMORYSTREAMUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD600410)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_MEMORYSTREAMUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD600400)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int MemoryStreamUnmarshaller_TypeDefinitionIndex = 41331;

	class MemoryStreamUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Transform::MemoryStreamUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::Runtime::Internal::Transform::MemoryStreamUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(MemoryStreamUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x29B8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_MEMORYSTREAMUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_MEMORYSTREAMUNMARSHALLER__CCTOR_OFFSET))();
		}

		static ::Amazon::Runtime::Internal::Transform::MemoryStreamUnmarshaller* get_Instance()
		{
			return ((::Amazon::Runtime::Internal::Transform::MemoryStreamUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_MEMORYSTREAMUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::System::IO::MemoryStream* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::IO::MemoryStream*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_MEMORYSTREAMUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::Runtime::Internal::Transform::MemoryStreamUnmarshaller* GetInstance()
		{
			return ((::Amazon::Runtime::Internal::Transform::MemoryStreamUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_MEMORYSTREAMUNMARSHALLER_GETINSTANCE_OFFSET))();
		}

		::System::IO::MemoryStream* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::System::IO::MemoryStream*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_MEMORYSTREAMUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
