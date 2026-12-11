#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDFLOWREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63E7600)
#define PROTO_CMDFLOWREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x63E7640)

namespace Proto
{
	inline static constexpr unsigned int CmdFlowReflection_TypeDefinitionIndex = 29460;

	class CmdFlowReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdFlowReflection_TypeDefinitionIndex)->GetStaticField(0x13350, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDFLOWREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDFLOWREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
