#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDHOUSEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7142C20)
#define PROTO_CMDHOUSEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7139FC0)

namespace Proto
{
	inline static constexpr unsigned int CmdHouseReflection_TypeDefinitionIndex = 36025;

	class CmdHouseReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdHouseReflection_TypeDefinitionIndex)->GetStaticField(0x112D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDHOUSEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDHOUSEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
