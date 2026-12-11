#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINELUCAREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64B46F0)
#define PROTO_DEFINELUCAREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x64B3390)

namespace Proto
{
	inline static constexpr unsigned int DefineLucaReflection_TypeDefinitionIndex = 29781;

	class DefineLucaReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineLucaReflection_TypeDefinitionIndex)->GetStaticField(0x133E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINELUCAREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINELUCAREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
