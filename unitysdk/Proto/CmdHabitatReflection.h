#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDHABITATREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CF8B10)
#define PROTO_CMDHABITATREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CF8B50)

namespace Proto
{
	inline static constexpr unsigned int CmdHabitatReflection_TypeDefinitionIndex = 38768;

	class CmdHabitatReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdHabitatReflection_TypeDefinitionIndex)->GetStaticField(0x112D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDHABITATREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDHABITATREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
