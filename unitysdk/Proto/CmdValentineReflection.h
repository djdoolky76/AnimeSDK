#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDVALENTINEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F5E350)
#define PROTO_CMDVALENTINEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F5E390)

namespace Proto
{
	inline static constexpr unsigned int CmdValentineReflection_TypeDefinitionIndex = 35006;

	class CmdValentineReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdValentineReflection_TypeDefinitionIndex)->GetStaticField(0x1B7F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDVALENTINEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDVALENTINEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
