#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSTARLEVELREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D852A0)
#define PROTO_CMDSTARLEVELREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D852E0)

namespace Proto
{
	inline static constexpr unsigned int CmdStarLevelReflection_TypeDefinitionIndex = 39101;

	class CmdStarLevelReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdStarLevelReflection_TypeDefinitionIndex)->GetStaticField(0x11360, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSTARLEVELREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSTARLEVELREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
