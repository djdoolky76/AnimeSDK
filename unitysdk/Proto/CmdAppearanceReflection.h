#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDAPPEARANCEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68492B0)
#define PROTO_CMDAPPEARANCEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x68492F0)

namespace Proto
{
	inline static constexpr unsigned int CmdAppearanceReflection_TypeDefinitionIndex = 31714;

	class CmdAppearanceReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdAppearanceReflection_TypeDefinitionIndex)->GetStaticField(0x12CC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDAPPEARANCEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDAPPEARANCEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
