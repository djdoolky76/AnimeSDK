#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINECONDITIONREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F8FF0)
#define PROTO_DEFINECONDITIONREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x62F8170)

namespace Proto
{
	inline static constexpr unsigned int DefineConditionReflection_TypeDefinitionIndex = 28896;

	class DefineConditionReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineConditionReflection_TypeDefinitionIndex)->GetStaticField(0xF588, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINECONDITIONREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINECONDITIONREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
