#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDXHSREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x829E6B0)
#define PROTO_CMDXHSREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8292440)

namespace Proto
{
	inline static constexpr unsigned int CmdXhsReflection_TypeDefinitionIndex = 28610;

	class CmdXhsReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdXhsReflection_TypeDefinitionIndex)->GetStaticField(0x113A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDXHSREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDXHSREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
