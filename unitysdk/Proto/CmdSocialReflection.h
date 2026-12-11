#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSOCIALREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80A6A90)
#define PROTO_CMDSOCIALREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8092200)

namespace Proto
{
	inline static constexpr unsigned int CmdSocialReflection_TypeDefinitionIndex = 40613;

	class CmdSocialReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdSocialReflection_TypeDefinitionIndex)->GetStaticField(0x11FA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSOCIALREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSOCIALREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
