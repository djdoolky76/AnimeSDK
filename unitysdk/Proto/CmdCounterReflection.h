#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDCOUNTERREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7545470)
#define PROTO_CMDCOUNTERREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x75454A0)

namespace Proto
{
	inline static constexpr unsigned int CmdCounterReflection_TypeDefinitionIndex = 37975;

	class CmdCounterReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdCounterReflection_TypeDefinitionIndex)->GetStaticField(0xF570, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCOUNTERREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCOUNTERREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
