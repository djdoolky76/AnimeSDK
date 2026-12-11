#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDGADGETREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DF2D80)
#define PROTO_CMDGADGETREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DF0400)

namespace Proto
{
	inline static constexpr unsigned int CmdGadgetReflection_TypeDefinitionIndex = 34616;

	class CmdGadgetReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdGadgetReflection_TypeDefinitionIndex)->GetStaticField(0x15928, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDGADGETREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDGADGETREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
