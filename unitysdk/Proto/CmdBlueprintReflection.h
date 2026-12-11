#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDBLUEPRINTREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7325760)
#define PROTO_CMDBLUEPRINTREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x73257A0)

namespace Proto
{
	inline static constexpr unsigned int CmdBlueprintReflection_TypeDefinitionIndex = 27181;

	class CmdBlueprintReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdBlueprintReflection_TypeDefinitionIndex)->GetStaticField(0x112B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDBLUEPRINTREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDBLUEPRINTREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
