#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDGACHAREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AE0570)
#define PROTO_CMDGACHAREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AE05B0)

namespace Proto
{
	inline static constexpr unsigned int CmdGachaReflection_TypeDefinitionIndex = 33340;

	class CmdGachaReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdGachaReflection_TypeDefinitionIndex)->GetStaticField(0x11F70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDGACHAREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDGACHAREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
