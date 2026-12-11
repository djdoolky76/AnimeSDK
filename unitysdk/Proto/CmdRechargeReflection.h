#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDRECHARGEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80DC7D0)
#define PROTO_CMDRECHARGEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x80DC810)

namespace Proto
{
	inline static constexpr unsigned int CmdRechargeReflection_TypeDefinitionIndex = 40730;

	class CmdRechargeReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdRechargeReflection_TypeDefinitionIndex)->GetStaticField(0x125D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDRECHARGEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDRECHARGEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
