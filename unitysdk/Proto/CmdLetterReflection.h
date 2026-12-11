#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDLETTERREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E4E3E0)
#define PROTO_CMDLETTERREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E4E410)

namespace Proto
{
	inline static constexpr unsigned int CmdLetterReflection_TypeDefinitionIndex = 34819;

	class CmdLetterReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdLetterReflection_TypeDefinitionIndex)->GetStaticField(0x16A70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLETTERREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLETTERREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
