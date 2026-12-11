#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDCOINSHOPREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C05020)
#define PROTO_CMDCOINSHOPREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C04310)

namespace Proto
{
	inline static constexpr unsigned int CmdCoinShopReflection_TypeDefinitionIndex = 33714;

	class CmdCoinShopReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdCoinShopReflection_TypeDefinitionIndex)->GetStaticField(0x18BB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCOINSHOPREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCOINSHOPREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
