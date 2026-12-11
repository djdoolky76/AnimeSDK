#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDTVSHOPREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x620EDE0)
#define PROTO_CMDTVSHOPREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x620C1F0)

namespace Proto
{
	inline static constexpr unsigned int CmdTvShopReflection_TypeDefinitionIndex = 26059;

	class CmdTvShopReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdTvShopReflection_TypeDefinitionIndex)->GetStaticField(0x11390, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTVSHOPREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTVSHOPREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
