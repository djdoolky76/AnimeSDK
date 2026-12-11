#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEPLAYERREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66982A0)
#define PROTO_DEFINEPLAYERREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x66972E0)

namespace Proto
{
	inline static constexpr unsigned int DefinePlayerReflection_TypeDefinitionIndex = 30957;

	class DefinePlayerReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefinePlayerReflection_TypeDefinitionIndex)->GetStaticField(0xF5B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEPLAYERREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEPLAYERREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
