#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSEASONREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x729E030)
#define PROTO_CMDSEASONREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x729E060)

namespace Proto
{
	inline static constexpr unsigned int CmdSeasonReflection_TypeDefinitionIndex = 36870;

	class CmdSeasonReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdSeasonReflection_TypeDefinitionIndex)->GetStaticField(0xF578, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSEASONREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSEASONREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
