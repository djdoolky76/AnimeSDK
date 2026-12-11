#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDTOOLSKINREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BD5A40)
#define PROTO_CMDTOOLSKINREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BD4F40)

namespace Proto
{
	inline static constexpr unsigned int CmdToolSkinReflection_TypeDefinitionIndex = 38098;

	class CmdToolSkinReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdToolSkinReflection_TypeDefinitionIndex)->GetStaticField(0x14E58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTOOLSKINREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTOOLSKINREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
