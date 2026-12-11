#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSETTINGREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x805E680)
#define PROTO_CMDSETTINGREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x805E6C0)

namespace Proto
{
	inline static constexpr unsigned int CmdSettingReflection_TypeDefinitionIndex = 40507;

	class CmdSettingReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdSettingReflection_TypeDefinitionIndex)->GetStaticField(0x11358, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSETTINGREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSETTINGREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
