#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEGACHAREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ADB2B0)
#define PROTO_DEFINEGACHAREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6ADB2F0)

namespace Proto
{
	inline static constexpr unsigned int DefineGachaReflection_TypeDefinitionIndex = 33323;

	class DefineGachaReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineGachaReflection_TypeDefinitionIndex)->GetStaticField(0x190E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEGACHAREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEGACHAREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
