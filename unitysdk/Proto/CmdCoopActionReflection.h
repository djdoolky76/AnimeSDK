#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDCOOPACTIONREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C28680)
#define PROTO_CMDCOOPACTIONREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C277C0)

namespace Proto
{
	inline static constexpr unsigned int CmdCoopActionReflection_TypeDefinitionIndex = 38315;

	class CmdCoopActionReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdCoopActionReflection_TypeDefinitionIndex)->GetStaticField(0x18238, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCOOPACTIONREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCOOPACTIONREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
