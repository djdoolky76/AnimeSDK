#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEACLOGREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7101C20)
#define PROTO_DEFINEACLOGREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7101330)

namespace Proto
{
	inline static constexpr unsigned int DefineAclogReflection_TypeDefinitionIndex = 35897;

	class DefineAclogReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineAclogReflection_TypeDefinitionIndex)->GetStaticField(0x14E90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEACLOGREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEACLOGREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
