#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDUPLOADREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71AABC0)
#define PROTO_CMDUPLOADREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x71AAC00)

namespace Proto
{
	inline static constexpr unsigned int CmdUploadReflection_TypeDefinitionIndex = 36329;

	class CmdUploadReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdUploadReflection_TypeDefinitionIndex)->GetStaticField(0x125F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDUPLOADREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDUPLOADREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
