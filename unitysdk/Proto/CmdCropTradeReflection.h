#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDCROPTRADEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x720D300)
#define PROTO_CMDCROPTRADEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7208200)

namespace Proto
{
	inline static constexpr unsigned int CmdCropTradeReflection_TypeDefinitionIndex = 36562;

	class CmdCropTradeReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdCropTradeReflection_TypeDefinitionIndex)->GetStaticField(0x11F68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCROPTRADEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCROPTRADEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
