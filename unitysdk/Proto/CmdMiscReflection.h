#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDMISCREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6876D30)
#define PROTO_CMDMISCREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6871570)

namespace Proto
{
	inline static constexpr unsigned int CmdMiscReflection_TypeDefinitionIndex = 31832;

	class CmdMiscReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdMiscReflection_TypeDefinitionIndex)->GetStaticField(0x11F88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDMISCREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDMISCREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
