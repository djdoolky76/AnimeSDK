#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINELOCATIONREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x669B2A0)
#define PROTO_DEFINELOCATIONREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x669A080)

namespace Proto
{
	inline static constexpr unsigned int DefineLocationReflection_TypeDefinitionIndex = 30964;

	class DefineLocationReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineLocationReflection_TypeDefinitionIndex)->GetStaticField(0xF598, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINELOCATIONREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINELOCATIONREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
