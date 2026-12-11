#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSKILLREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71C7340)
#define PROTO_CMDSKILLREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x71C7380)

namespace Proto
{
	inline static constexpr unsigned int CmdSkillReflection_TypeDefinitionIndex = 36392;

	class CmdSkillReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdSkillReflection_TypeDefinitionIndex)->GetStaticField(0x15428, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSKILLREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSKILLREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
