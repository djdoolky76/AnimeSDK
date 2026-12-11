#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDBEHAVIOURREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D7A7E0)
#define PROTO_CMDBEHAVIOURREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D74E70)

namespace Proto
{
	inline static constexpr unsigned int CmdBehaviourReflection_TypeDefinitionIndex = 26792;

	class CmdBehaviourReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdBehaviourReflection_TypeDefinitionIndex)->GetStaticField(0x11F40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDBEHAVIOURREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDBEHAVIOURREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
