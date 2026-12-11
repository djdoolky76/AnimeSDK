#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_PACKETHEADREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC7CFF90)
#define PROTO_PACKETHEADREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0xC7CF480)

namespace Proto
{
	inline static constexpr unsigned int PacketHeadReflection_TypeDefinitionIndex = 14299;

	class PacketHeadReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(PacketHeadReflection_TypeDefinitionIndex)->GetStaticField(0x9DC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PACKETHEADREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKETHEADREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
