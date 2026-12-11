#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDHOLDINGHANDSREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EBD040)
#define PROTO_CMDHOLDINGHANDSREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EBB7A0)

namespace Proto
{
	inline static constexpr unsigned int CmdHoldingHandsReflection_TypeDefinitionIndex = 27655;

	class CmdHoldingHandsReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdHoldingHandsReflection_TypeDefinitionIndex)->GetStaticField(0x125B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDHOLDINGHANDSREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDHOLDINGHANDSREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
