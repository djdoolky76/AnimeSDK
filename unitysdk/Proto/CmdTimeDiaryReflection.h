#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDTIMEDIARYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8009280)
#define PROTO_CMDTIMEDIARYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8007C60)

namespace Proto
{
	inline static constexpr unsigned int CmdTimeDiaryReflection_TypeDefinitionIndex = 40356;

	class CmdTimeDiaryReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdTimeDiaryReflection_TypeDefinitionIndex)->GetStaticField(0x11FC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTIMEDIARYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTIMEDIARYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
