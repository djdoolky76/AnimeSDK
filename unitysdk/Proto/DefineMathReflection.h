#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEMATHREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EB0720)
#define PROTO_DEFINEMATHREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EAECC0)

namespace Proto
{
	inline static constexpr unsigned int DefineMathReflection_TypeDefinitionIndex = 27621;

	class DefineMathReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineMathReflection_TypeDefinitionIndex)->GetStaticField(0xF5A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEMATHREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEMATHREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
