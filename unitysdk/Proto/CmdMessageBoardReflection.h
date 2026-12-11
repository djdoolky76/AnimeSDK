#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDMESSAGEBOARDREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D76000)
#define PROTO_CMDMESSAGEBOARDREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D701D0)

namespace Proto
{
	inline static constexpr unsigned int CmdMessageBoardReflection_TypeDefinitionIndex = 39055;

	class CmdMessageBoardReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdMessageBoardReflection_TypeDefinitionIndex)->GetStaticField(0x12CD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDMESSAGEBOARDREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDMESSAGEBOARDREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
