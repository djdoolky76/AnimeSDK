#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDLLMCOMMONREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81F4D40)
#define PROTO_CMDLLMCOMMONREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x81F4D80)

namespace Proto
{
	inline static constexpr unsigned int CmdLlmCommonReflection_TypeDefinitionIndex = 28254;

	class CmdLlmCommonReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdLlmCommonReflection_TypeDefinitionIndex)->GetStaticField(0x174A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLLMCOMMONREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLLMCOMMONREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
