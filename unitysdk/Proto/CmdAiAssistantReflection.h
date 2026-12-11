#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDAIASSISTANTREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70601F0)
#define PROTO_CMDAIASSISTANTREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x705F5F0)

namespace Proto
{
	inline static constexpr unsigned int CmdAiAssistantReflection_TypeDefinitionIndex = 35567;

	class CmdAiAssistantReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdAiAssistantReflection_TypeDefinitionIndex)->GetStaticField(0x15408, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDAIASSISTANTREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDAIASSISTANTREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
