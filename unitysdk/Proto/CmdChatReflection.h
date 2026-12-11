#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDCHATREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x681A8B0)
#define PROTO_CMDCHATREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x681A8F0)

namespace Proto
{
	inline static constexpr unsigned int CmdChatReflection_TypeDefinitionIndex = 26710;

	class CmdChatReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdChatReflection_TypeDefinitionIndex)->GetStaticField(0x11F50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCHATREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCHATREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
