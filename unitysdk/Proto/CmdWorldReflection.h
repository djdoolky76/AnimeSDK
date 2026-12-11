#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDWORLDREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80479F0)
#define PROTO_CMDWORLDREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x80379C0)

namespace Proto
{
	inline static constexpr unsigned int CmdWorldReflection_TypeDefinitionIndex = 40462;

	class CmdWorldReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdWorldReflection_TypeDefinitionIndex)->GetStaticField(0x113A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDWORLDREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDWORLDREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
