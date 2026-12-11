#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDHOLDINGSIGNREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D65AD0)
#define PROTO_CMDHOLDINGSIGNREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D65B10)

namespace Proto
{
	inline static constexpr unsigned int CmdHoldingSignReflection_TypeDefinitionIndex = 39038;

	class CmdHoldingSignReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdHoldingSignReflection_TypeDefinitionIndex)->GetStaticField(0x125C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDHOLDINGSIGNREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDHOLDINGSIGNREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
