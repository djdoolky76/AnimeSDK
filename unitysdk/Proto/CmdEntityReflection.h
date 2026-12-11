#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDENTITYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71E9110)
#define PROTO_CMDENTITYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x71E62F0)

namespace Proto
{
	inline static constexpr unsigned int CmdEntityReflection_TypeDefinitionIndex = 36479;

	class CmdEntityReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdEntityReflection_TypeDefinitionIndex)->GetStaticField(0x12CD0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDENTITYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDENTITYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
