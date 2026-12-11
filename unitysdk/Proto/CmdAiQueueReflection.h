#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDAIQUEUEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FE2F80)
#define PROTO_CMDAIQUEUEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FE1060)

namespace Proto
{
	inline static constexpr unsigned int CmdAiQueueReflection_TypeDefinitionIndex = 40249;

	class CmdAiQueueReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdAiQueueReflection_TypeDefinitionIndex)->GetStaticField(0x112A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDAIQUEUEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDAIQUEUEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
