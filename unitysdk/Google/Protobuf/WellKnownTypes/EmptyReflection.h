#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C8A160)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C8A1A0)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int EmptyReflection_TypeDefinitionIndex = 56170;

	class EmptyReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(EmptyReflection_TypeDefinitionIndex)->GetStaticField(0x229E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
