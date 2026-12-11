#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDTABLETOPGAMEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D12B40)
#define PROTO_CMDTABLETOPGAMEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D0C1A0)

namespace Proto
{
	inline static constexpr unsigned int CmdTabletopGameReflection_TypeDefinitionIndex = 34348;

	class CmdTabletopGameReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdTabletopGameReflection_TypeDefinitionIndex)->GetStaticField(0x11380, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTABLETOPGAMEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTABLETOPGAMEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
