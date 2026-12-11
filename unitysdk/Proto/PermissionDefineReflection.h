#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_PERMISSIONDEFINEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8203100)
#define PROTO_PERMISSIONDEFINEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8203140)

namespace Proto
{
	inline static constexpr unsigned int PermissionDefineReflection_TypeDefinitionIndex = 28289;

	class PermissionDefineReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(PermissionDefineReflection_TypeDefinitionIndex)->GetStaticField(0x20F30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PERMISSIONDEFINEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PERMISSIONDEFINEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
