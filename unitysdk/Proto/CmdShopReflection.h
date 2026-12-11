#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSHOPREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FD2BA0)
#define PROTO_CMDSHOPREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FD2BE0)

namespace Proto
{
	inline static constexpr unsigned int CmdShopReflection_TypeDefinitionIndex = 35243;

	class CmdShopReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdShopReflection_TypeDefinitionIndex)->GetStaticField(0x125E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSHOPREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSHOPREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
