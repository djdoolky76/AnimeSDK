#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDPASSERBYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8258B00)
#define PROTO_CMDPASSERBYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8258B40)

namespace Proto
{
	inline static constexpr unsigned int CmdPasserByReflection_TypeDefinitionIndex = 28481;

	class CmdPasserByReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdPasserByReflection_TypeDefinitionIndex)->GetStaticField(0x11328, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDPASSERBYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDPASSERBYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
