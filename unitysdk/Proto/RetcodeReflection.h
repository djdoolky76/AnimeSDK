#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_RETCODEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70AFFF0)
#define PROTO_RETCODEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x70B0030)

namespace Proto
{
	inline static constexpr unsigned int RetcodeReflection_TypeDefinitionIndex = 35734;

	class RetcodeReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(RetcodeReflection_TypeDefinitionIndex)->GetStaticField(0x1C760, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RETCODEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RETCODEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
