#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define LIPSTREAMING_LIPSTREAMINGREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DF8F70)
#define LIPSTREAMING_LIPSTREAMINGREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DF8FB0)

namespace LipStreaming
{
	inline static constexpr unsigned int LipStreamingReflection_TypeDefinitionIndex = 39385;

	class LipStreamingReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(LipStreamingReflection_TypeDefinitionIndex)->GetStaticField(0x14420, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSTREAMINGREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSTREAMINGREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
