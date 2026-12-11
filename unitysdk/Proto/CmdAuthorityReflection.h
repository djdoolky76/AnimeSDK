#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDAUTHORITYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D2EEF0)
#define PROTO_CMDAUTHORITYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D27C40)

namespace Proto
{
	inline static constexpr unsigned int CmdAuthorityReflection_TypeDefinitionIndex = 34406;

	class CmdAuthorityReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdAuthorityReflection_TypeDefinitionIndex)->GetStaticField(0x112A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDAUTHORITYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDAUTHORITYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
