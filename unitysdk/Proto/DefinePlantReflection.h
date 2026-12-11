#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEPLANTREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B80FD0)
#define PROTO_DEFINEPLANTREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B81000)

namespace Proto
{
	inline static constexpr unsigned int DefinePlantReflection_TypeDefinitionIndex = 33402;

	class DefinePlantReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefinePlantReflection_TypeDefinitionIndex)->GetStaticField(0x11478, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEPLANTREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEPLANTREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
