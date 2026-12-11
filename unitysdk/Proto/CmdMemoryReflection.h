#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDMEMORYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6836690)
#define PROTO_CMDMEMORYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x68366D0)

namespace Proto
{
	inline static constexpr unsigned int CmdMemoryReflection_TypeDefinitionIndex = 31667;

	class CmdMemoryReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdMemoryReflection_TypeDefinitionIndex)->GetStaticField(0x14E48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDMEMORYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDMEMORYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
