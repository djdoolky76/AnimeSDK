#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDLUCAHEARTREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67710D0)
#define PROTO_CMDLUCAHEARTREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x676E5A0)

namespace Proto
{
	inline static constexpr unsigned int CmdLucaHeartReflection_TypeDefinitionIndex = 31488;

	class CmdLucaHeartReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdLucaHeartReflection_TypeDefinitionIndex)->GetStaticField(0x11F80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLUCAHEARTREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDLUCAHEARTREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
