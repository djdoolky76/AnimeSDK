#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEMISCREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E91FF0)
#define PROTO_DEFINEMISCREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E92020)

namespace Proto
{
	inline static constexpr unsigned int DefineMiscReflection_TypeDefinitionIndex = 27551;

	class DefineMiscReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineMiscReflection_TypeDefinitionIndex)->GetStaticField(0xFE40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEMISCREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEMISCREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
