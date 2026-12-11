#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEOPSREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FAF180)
#define PROTO_DEFINEOPSREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FAC480)

namespace Proto
{
	inline static constexpr unsigned int DefineOpsReflection_TypeDefinitionIndex = 35159;

	class DefineOpsReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineOpsReflection_TypeDefinitionIndex)->GetStaticField(0x133E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEOPSREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEOPSREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
