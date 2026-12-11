#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDBUFFREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E5E610)
#define PROTO_CMDBUFFREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E5CA00)

namespace Proto
{
	inline static constexpr unsigned int CmdBuffReflection_TypeDefinitionIndex = 34857;

	class CmdBuffReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdBuffReflection_TypeDefinitionIndex)->GetStaticField(0x11F48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDBUFFREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDBUFFREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
