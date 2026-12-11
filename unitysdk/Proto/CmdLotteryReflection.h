#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDLOTTERYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FE89D0)
#define PROTO_CMDLOTTERYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FE6FE0)

namespace Proto
{
	inline static constexpr unsigned int CmdLotteryReflection_TypeDefinitionIndex = 35272;

	class CmdLotteryReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdLotteryReflection_TypeDefinitionIndex)->GetStaticField(0x112F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLOTTERYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLOTTERYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
