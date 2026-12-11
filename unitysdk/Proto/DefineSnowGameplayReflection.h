#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINESNOWGAMEPLAYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D92C80)
#define PROTO_DEFINESNOWGAMEPLAYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D92CC0)

namespace Proto
{
	inline static constexpr unsigned int DefineSnowGameplayReflection_TypeDefinitionIndex = 39128;

	class DefineSnowGameplayReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineSnowGameplayReflection_TypeDefinitionIndex)->GetStaticField(0x1A1C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINESNOWGAMEPLAYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINESNOWGAMEPLAYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
