#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDTASKREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCA43A80)
#define PROTO_CMDTASKREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA43AC0)

namespace Proto
{
	inline static constexpr unsigned int CmdTaskReflection_TypeDefinitionIndex = 15315;

	class CmdTaskReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdTaskReflection_TypeDefinitionIndex)->GetStaticField(0x6838, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTASKREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTASKREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
