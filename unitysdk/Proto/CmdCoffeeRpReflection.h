#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDCOFFEERPREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7347600)
#define PROTO_CMDCOFFEERPREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7347640)

namespace Proto
{
	inline static constexpr unsigned int CmdCoffeeRpReflection_TypeDefinitionIndex = 27232;

	class CmdCoffeeRpReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdCoffeeRpReflection_TypeDefinitionIndex)->GetStaticField(0x11F60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCOFFEERPREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCOFFEERPREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
