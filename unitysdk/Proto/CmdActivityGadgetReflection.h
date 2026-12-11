#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDACTIVITYGADGETREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7184100)
#define PROTO_CMDACTIVITYGADGETREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x71833F0)

namespace Proto
{
	inline static constexpr unsigned int CmdActivityGadgetReflection_TypeDefinitionIndex = 36226;

	class CmdActivityGadgetReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdActivityGadgetReflection_TypeDefinitionIndex)->GetStaticField(0x12590, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDACTIVITYGADGETREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDACTIVITYGADGETREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
