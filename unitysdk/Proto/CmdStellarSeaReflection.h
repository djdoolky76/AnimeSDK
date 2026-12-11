#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSTELLARSEAREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64AFB40)
#define PROTO_CMDSTELLARSEAREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x64A3060)

namespace Proto
{
	inline static constexpr unsigned int CmdStellarSeaReflection_TypeDefinitionIndex = 29768;

	class CmdStellarSeaReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdStellarSeaReflection_TypeDefinitionIndex)->GetStaticField(0x11378, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSTELLARSEAREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSTELLARSEAREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
