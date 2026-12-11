#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDCODEXREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E72E20)
#define PROTO_CMDCODEXREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E679B0)

namespace Proto
{
	inline static constexpr unsigned int CmdCodexReflection_TypeDefinitionIndex = 34882;

	class CmdCodexReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdCodexReflection_TypeDefinitionIndex)->GetStaticField(0x11F58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCODEXREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCODEXREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
