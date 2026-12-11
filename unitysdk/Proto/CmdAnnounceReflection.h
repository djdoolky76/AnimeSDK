#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDANNOUNCEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F4D620)
#define PROTO_CMDANNOUNCEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F4D660)

namespace Proto
{
	inline static constexpr unsigned int CmdAnnounceReflection_TypeDefinitionIndex = 39880;

	class CmdAnnounceReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdAnnounceReflection_TypeDefinitionIndex)->GetStaticField(0x15410, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDANNOUNCEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDANNOUNCEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
