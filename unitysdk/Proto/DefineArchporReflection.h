#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEARCHPORREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x652A640)
#define PROTO_DEFINEARCHPORREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6529DA0)

namespace Proto
{
	inline static constexpr unsigned int DefineArchporReflection_TypeDefinitionIndex = 30106;

	class DefineArchporReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineArchporReflection_TypeDefinitionIndex)->GetStaticField(0x133D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEARCHPORREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEARCHPORREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
