#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSNOWGAMEPLAYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x680C720)
#define PROTO_CMDSNOWGAMEPLAYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x680B340)

namespace Proto
{
	inline static constexpr unsigned int CmdSnowGameplayReflection_TypeDefinitionIndex = 26675;

	class CmdSnowGameplayReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdSnowGameplayReflection_TypeDefinitionIndex)->GetStaticField(0x11FA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSNOWGAMEPLAYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSNOWGAMEPLAYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
