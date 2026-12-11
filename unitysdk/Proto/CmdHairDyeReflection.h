#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDHAIRDYEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70D6A30)
#define PROTO_CMDHAIRDYEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x70D33E0)

namespace Proto
{
	inline static constexpr unsigned int CmdHairDyeReflection_TypeDefinitionIndex = 35789;

	class CmdHairDyeReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdHairDyeReflection_TypeDefinitionIndex)->GetStaticField(0x11F78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDHAIRDYEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDHAIRDYEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
