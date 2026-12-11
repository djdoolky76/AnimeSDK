#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDMAILREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7005F40)
#define PROTO_CMDMAILREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7005F80)

namespace Proto
{
	inline static constexpr unsigned int CmdMailReflection_TypeDefinitionIndex = 35347;

	class CmdMailReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdMailReflection_TypeDefinitionIndex)->GetStaticField(0x112F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDMAILREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDMAILREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
