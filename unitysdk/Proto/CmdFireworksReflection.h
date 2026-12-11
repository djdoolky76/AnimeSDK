#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDFIREWORKSREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x823AF00)
#define PROTO_CMDFIREWORKSREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x823AF40)

namespace Proto
{
	inline static constexpr unsigned int CmdFireworksReflection_TypeDefinitionIndex = 28414;

	class CmdFireworksReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdFireworksReflection_TypeDefinitionIndex)->GetStaticField(0x14E38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDFIREWORKSREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDFIREWORKSREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
