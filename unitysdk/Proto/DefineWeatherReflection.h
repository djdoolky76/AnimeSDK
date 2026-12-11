#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEWEATHERREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DBE130)
#define PROTO_DEFINEWEATHERREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DBD6E0)

namespace Proto
{
	inline static constexpr unsigned int DefineWeatherReflection_TypeDefinitionIndex = 39265;

	class DefineWeatherReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineWeatherReflection_TypeDefinitionIndex)->GetStaticField(0x15478, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEWEATHERREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEWEATHERREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
