#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSTARMESSAGEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7467CE0)
#define PROTO_CMDSTARMESSAGEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7461DC0)

namespace Proto
{
	inline static constexpr unsigned int CmdStarMessageReflection_TypeDefinitionIndex = 37517;

	class CmdStarMessageReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdStarMessageReflection_TypeDefinitionIndex)->GetStaticField(0x11368, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSTARMESSAGEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSTARMESSAGEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
