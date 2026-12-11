#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDPLAYERREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C71DF0)
#define PROTO_CMDPLAYERREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C71E30)

namespace Proto
{
	inline static constexpr unsigned int CmdPlayerReflection_TypeDefinitionIndex = 38519;

	class CmdPlayerReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdPlayerReflection_TypeDefinitionIndex)->GetStaticField(0x11338, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDPLAYERREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDPLAYERREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
