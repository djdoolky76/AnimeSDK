#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEITEMREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x748E870)
#define PROTO_DEFINEITEMREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x748E8A0)

namespace Proto
{
	inline static constexpr unsigned int DefineItemReflection_TypeDefinitionIndex = 37617;

	class DefineItemReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineItemReflection_TypeDefinitionIndex)->GetStaticField(0xF590, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEITEMREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEITEMREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
