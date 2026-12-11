#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDPHOTOREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x728E9A0)
#define PROTO_CMDPHOTOREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x728C400)

namespace Proto
{
	inline static constexpr unsigned int CmdPhotoReflection_TypeDefinitionIndex = 36823;

	class CmdPhotoReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdPhotoReflection_TypeDefinitionIndex)->GetStaticField(0x11330, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDPHOTOREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDPHOTOREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
