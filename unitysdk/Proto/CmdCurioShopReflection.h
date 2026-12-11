#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDCURIOSHOPREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x801EDE0)
#define PROTO_CMDCURIOSHOPREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x801EE20)

namespace Proto
{
	inline static constexpr unsigned int CmdCurioShopReflection_TypeDefinitionIndex = 40406;

	class CmdCurioShopReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdCurioShopReflection_TypeDefinitionIndex)->GetStaticField(0x125B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCURIOSHOPREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCURIOSHOPREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
