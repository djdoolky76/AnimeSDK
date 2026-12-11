#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINENPCREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63FB0F0)
#define PROTO_DEFINENPCREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x63F9E80)

namespace Proto
{
	inline static constexpr unsigned int DefineNpcReflection_TypeDefinitionIndex = 29505;

	class DefineNpcReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineNpcReflection_TypeDefinitionIndex)->GetStaticField(0xF5A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINENPCREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINENPCREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
