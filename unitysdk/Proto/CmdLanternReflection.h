#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDLANTERNREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72A0280)
#define PROTO_CMDLANTERNREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x72A02C0)

namespace Proto
{
	inline static constexpr unsigned int CmdLanternReflection_TypeDefinitionIndex = 36873;

	class CmdLanternReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdLanternReflection_TypeDefinitionIndex)->GetStaticField(0x112E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLANTERNREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLANTERNREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
