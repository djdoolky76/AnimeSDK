#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDNPCREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6465470)
#define PROTO_CMDNPCREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x642DE20)

namespace Proto
{
	inline static constexpr unsigned int CmdNpcReflection_TypeDefinitionIndex = 29621;

	class CmdNpcReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdNpcReflection_TypeDefinitionIndex)->GetStaticField(0x11318, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDNPCREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDNPCREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
