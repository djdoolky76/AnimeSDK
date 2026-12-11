#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDLEVELGOALREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70C65C0)
#define PROTO_CMDLEVELGOALREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x70C5770)

namespace Proto
{
	inline static constexpr unsigned int CmdLevelGoalReflection_TypeDefinitionIndex = 35752;

	class CmdLevelGoalReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdLevelGoalReflection_TypeDefinitionIndex)->GetStaticField(0x125C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLEVELGOALREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLEVELGOALREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
