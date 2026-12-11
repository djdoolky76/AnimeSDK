#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDPLANTREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x735F540)
#define PROTO_CMDPLANTREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x735F580)

namespace Proto
{
	inline static constexpr unsigned int CmdPlantReflection_TypeDefinitionIndex = 27277;

	class CmdPlantReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdPlantReflection_TypeDefinitionIndex)->GetStaticField(0x12CE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDPLANTREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDPLANTREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
