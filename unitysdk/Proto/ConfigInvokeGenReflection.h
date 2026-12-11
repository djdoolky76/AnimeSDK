#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CONFIGINVOKEGENREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x628FA60)
#define PROTO_CONFIGINVOKEGENREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x628FAA0)

namespace Proto
{
	inline static constexpr unsigned int ConfigInvokeGenReflection_TypeDefinitionIndex = 26312;

	class ConfigInvokeGenReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(ConfigInvokeGenReflection_TypeDefinitionIndex)->GetStaticField(0x113D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CONFIGINVOKEGENREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CONFIGINVOKEGENREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
