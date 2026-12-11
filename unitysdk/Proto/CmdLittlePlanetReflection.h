#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDLITTLEPLANETREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A79280)
#define PROTO_CMDLITTLEPLANETREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A764F0)

namespace Proto
{
	inline static constexpr unsigned int CmdLittlePlanetReflection_TypeDefinitionIndex = 33096;

	class CmdLittlePlanetReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdLittlePlanetReflection_TypeDefinitionIndex)->GetStaticField(0x14E40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLITTLEPLANETREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLITTLEPLANETREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
