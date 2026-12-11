#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEVARIANTREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F9CB50)
#define PROTO_DEFINEVARIANTREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F9CB80)

namespace Proto
{
	inline static constexpr unsigned int DefineVariantReflection_TypeDefinitionIndex = 35123;

	class DefineVariantReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineVariantReflection_TypeDefinitionIndex)->GetStaticField(0xF5C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEVARIANTREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEVARIANTREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
