#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDTITLEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73E1520)
#define PROTO_CMDTITLEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x73E0640)

namespace Proto
{
	inline static constexpr unsigned int CmdTitleReflection_TypeDefinitionIndex = 37259;

	class CmdTitleReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdTitleReflection_TypeDefinitionIndex)->GetStaticField(0x19620, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTITLEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTITLEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
