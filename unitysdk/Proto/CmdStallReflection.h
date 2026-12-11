#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSTALLREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CC5790)
#define PROTO_CMDSTALLREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CC57D0)

namespace Proto
{
	inline static constexpr unsigned int CmdStallReflection_TypeDefinitionIndex = 38642;

	class CmdStallReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdStallReflection_TypeDefinitionIndex)->GetStaticField(0x11FB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSTALLREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSTALLREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
