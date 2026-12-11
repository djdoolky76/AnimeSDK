#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDTRAINGAMEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68834B0)
#define PROTO_CMDTRAINGAMEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x68834F0)

namespace Proto
{
	inline static constexpr unsigned int CmdTrainGameReflection_TypeDefinitionIndex = 31864;

	class CmdTrainGameReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdTrainGameReflection_TypeDefinitionIndex)->GetStaticField(0x11FC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTRAINGAMEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTRAINGAMEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
