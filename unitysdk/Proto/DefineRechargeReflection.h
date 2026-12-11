#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINERECHARGEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80B2930)
#define PROTO_DEFINERECHARGEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x80B2970)

namespace Proto
{
	inline static constexpr unsigned int DefineRechargeReflection_TypeDefinitionIndex = 40649;

	class DefineRechargeReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineRechargeReflection_TypeDefinitionIndex)->GetStaticField(0x1BB38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINERECHARGEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINERECHARGEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
