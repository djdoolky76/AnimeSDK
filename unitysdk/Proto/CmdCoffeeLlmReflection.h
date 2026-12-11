#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDCOFFEELLMREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DE4A60)
#define PROTO_CMDCOFFEELLMREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DE2530)

namespace Proto
{
	inline static constexpr unsigned int CmdCoffeeLlmReflection_TypeDefinitionIndex = 39343;

	class CmdCoffeeLlmReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdCoffeeLlmReflection_TypeDefinitionIndex)->GetStaticField(0x112C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCOFFEELLMREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCOFFEELLMREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
