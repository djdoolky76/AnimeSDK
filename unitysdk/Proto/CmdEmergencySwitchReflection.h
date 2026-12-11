#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDEMERGENCYSWITCHREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63CCA00)
#define PROTO_CMDEMERGENCYSWITCHREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x63CB8C0)

namespace Proto
{
	inline static constexpr unsigned int CmdEmergencySwitchReflection_TypeDefinitionIndex = 29405;

	class CmdEmergencySwitchReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdEmergencySwitchReflection_TypeDefinitionIndex)->GetStaticField(0x112C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDEMERGENCYSWITCHREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDEMERGENCYSWITCHREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
