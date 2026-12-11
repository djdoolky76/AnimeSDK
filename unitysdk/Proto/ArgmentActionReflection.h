#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_ARGMENTACTIONREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68F2DB0)
#define PROTO_ARGMENTACTIONREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x68F2DF0)

namespace Proto
{
	inline static constexpr unsigned int ArgmentActionReflection_TypeDefinitionIndex = 32099;

	class ArgmentActionReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(ArgmentActionReflection_TypeDefinitionIndex)->GetStaticField(0x11EC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ARGMENTACTIONREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ARGMENTACTIONREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
