#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDCLOCKREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E1B1B0)
#define PROTO_CMDCLOCKREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E1A170)

namespace Proto
{
	inline static constexpr unsigned int CmdClockReflection_TypeDefinitionIndex = 34701;

	class CmdClockReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdClockReflection_TypeDefinitionIndex)->GetStaticField(0x13348, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCLOCKREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCLOCKREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
