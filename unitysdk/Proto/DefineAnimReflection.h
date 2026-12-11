#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEANIMREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70642B0)
#define PROTO_DEFINEANIMREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x70642F0)

namespace Proto
{
	inline static constexpr unsigned int DefineAnimReflection_TypeDefinitionIndex = 35574;

	class DefineAnimReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineAnimReflection_TypeDefinitionIndex)->GetStaticField(0x12698, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEANIMREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEANIMREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
