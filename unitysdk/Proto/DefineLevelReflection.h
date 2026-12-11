#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINELEVELREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8156150)
#define PROTO_DEFINELEVELREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8156190)

namespace Proto
{
	inline static constexpr unsigned int DefineLevelReflection_TypeDefinitionIndex = 27880;

	class DefineLevelReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineLevelReflection_TypeDefinitionIndex)->GetStaticField(0x20A00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINELEVELREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINELEVELREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
