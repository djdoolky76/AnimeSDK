#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDAVATARREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C108C0)
#define PROTO_CMDAVATARREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C10900)

namespace Proto
{
	inline static constexpr unsigned int CmdAvatarReflection_TypeDefinitionIndex = 33743;

	class CmdAvatarReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdAvatarReflection_TypeDefinitionIndex)->GetStaticField(0x112B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDAVATARREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDAVATARREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
