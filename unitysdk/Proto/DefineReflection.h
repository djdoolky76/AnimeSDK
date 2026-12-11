#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x813BCF0)
#define PROTO_DEFINEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x813BD30)

namespace Proto
{
	inline static constexpr unsigned int DefineReflection_TypeDefinitionIndex = 27808;

	class DefineReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineReflection_TypeDefinitionIndex)->GetStaticField(0x20A08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
