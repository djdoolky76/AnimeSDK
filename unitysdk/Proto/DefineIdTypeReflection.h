#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEIDTYPEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x726A750)
#define PROTO_DEFINEIDTYPEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x726A790)

namespace Proto
{
	inline static constexpr unsigned int DefineIdTypeReflection_TypeDefinitionIndex = 36764;

	class DefineIdTypeReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineIdTypeReflection_TypeDefinitionIndex)->GetStaticField(0x190F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEIDTYPEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEIDTYPEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
