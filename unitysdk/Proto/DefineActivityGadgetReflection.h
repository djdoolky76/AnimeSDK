#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEACTIVITYGADGETREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BBBFF0)
#define PROTO_DEFINEACTIVITYGADGETREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BBC030)

namespace Proto
{
	inline static constexpr unsigned int DefineActivityGadgetReflection_TypeDefinitionIndex = 33565;

	class DefineActivityGadgetReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineActivityGadgetReflection_TypeDefinitionIndex)->GetStaticField(0x19668, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEACTIVITYGADGETREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEACTIVITYGADGETREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
