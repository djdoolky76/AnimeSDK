#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDECOGLOBEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74BB880)
#define PROTO_CMDECOGLOBEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x74BAB40)

namespace Proto
{
	inline static constexpr unsigned int CmdEcoglobeReflection_TypeDefinitionIndex = 37723;

	class CmdEcoglobeReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdEcoglobeReflection_TypeDefinitionIndex)->GetStaticField(0x16F80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDECOGLOBEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDECOGLOBEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
