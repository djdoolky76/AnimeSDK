#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEATTRREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x827F590)
#define PROTO_DEFINEATTRREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x827F5D0)

namespace Proto
{
	inline static constexpr unsigned int DefineAttrReflection_TypeDefinitionIndex = 28555;

	class DefineAttrReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineAttrReflection_TypeDefinitionIndex)->GetStaticField(0x21098, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEATTRREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEATTRREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
