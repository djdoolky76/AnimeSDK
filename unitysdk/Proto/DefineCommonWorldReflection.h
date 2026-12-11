#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINECOMMONWORLDREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6841FF0)
#define PROTO_DEFINECOMMONWORLDREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6840430)

namespace Proto
{
	inline static constexpr unsigned int DefineCommonWorldReflection_TypeDefinitionIndex = 31690;

	class DefineCommonWorldReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineCommonWorldReflection_TypeDefinitionIndex)->GetStaticField(0xF580, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINECOMMONWORLDREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINECOMMONWORLDREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
