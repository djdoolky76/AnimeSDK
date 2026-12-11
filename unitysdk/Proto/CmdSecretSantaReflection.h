#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSECRETSANTAREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D45400)
#define PROTO_CMDSECRETSANTAREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D45440)

namespace Proto
{
	inline static constexpr unsigned int CmdSecretSantaReflection_TypeDefinitionIndex = 38957;

	class CmdSecretSantaReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdSecretSantaReflection_TypeDefinitionIndex)->GetStaticField(0x11350, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSECRETSANTAREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSECRETSANTAREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
