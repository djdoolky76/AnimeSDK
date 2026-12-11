#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_TESTREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB6360)
#define PROTO_TESTREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CB5B40)

namespace Proto
{
	inline static constexpr unsigned int TestReflection_TypeDefinitionIndex = 38591;

	class TestReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(TestReflection_TypeDefinitionIndex)->GetStaticField(0x11C50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
