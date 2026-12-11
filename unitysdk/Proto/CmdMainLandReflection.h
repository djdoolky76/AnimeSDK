#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDMAINLANDREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x621B160)
#define PROTO_CMDMAINLANDREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6219200)

namespace Proto
{
	inline static constexpr unsigned int CmdMainLandReflection_TypeDefinitionIndex = 26085;

	class CmdMainLandReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdMainLandReflection_TypeDefinitionIndex)->GetStaticField(0x11300, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDMAINLANDREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDMAINLANDREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
