#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEUPLOADREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E95D00)
#define PROTO_DEFINEUPLOADREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E95D40)

namespace Proto
{
	inline static constexpr unsigned int DefineUploadReflection_TypeDefinitionIndex = 27563;

	class DefineUploadReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineUploadReflection_TypeDefinitionIndex)->GetStaticField(0x1CEB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEUPLOADREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEUPLOADREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
