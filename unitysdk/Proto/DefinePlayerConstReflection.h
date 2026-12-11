#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEPLAYERCONSTREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E2C930)
#define PROTO_DEFINEPLAYERCONSTREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E2C970)

namespace Proto
{
	inline static constexpr unsigned int DefinePlayerConstReflection_TypeDefinitionIndex = 39472;

	class DefinePlayerConstReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefinePlayerConstReflection_TypeDefinitionIndex)->GetStaticField(0x1F8F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEPLAYERCONSTREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEPLAYERCONSTREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
