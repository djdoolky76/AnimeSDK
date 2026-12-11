#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSOCIALGIFTREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74B8AC0)
#define PROTO_CMDSOCIALGIFTREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x74B8B00)

namespace Proto
{
	inline static constexpr unsigned int CmdSocialGiftReflection_TypeDefinitionIndex = 37721;

	class CmdSocialGiftReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdSocialGiftReflection_TypeDefinitionIndex)->GetStaticField(0x13360, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSOCIALGIFTREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSOCIALGIFTREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
