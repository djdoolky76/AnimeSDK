#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDITEMREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x753F940)
#define PROTO_CMDITEMREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x75304D0)

namespace Proto
{
	inline static constexpr unsigned int CmdItemReflection_TypeDefinitionIndex = 37970;

	class CmdItemReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdItemReflection_TypeDefinitionIndex)->GetStaticField(0x112E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDITEMREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDITEMREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
