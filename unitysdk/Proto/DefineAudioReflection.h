#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEAUDIOREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7271240)
#define PROTO_DEFINEAUDIOREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7270610)

namespace Proto
{
	inline static constexpr unsigned int DefineAudioReflection_TypeDefinitionIndex = 36777;

	class DefineAudioReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineAudioReflection_TypeDefinitionIndex)->GetStaticField(0x126A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEAUDIOREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEAUDIOREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
