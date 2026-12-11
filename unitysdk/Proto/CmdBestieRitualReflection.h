#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDBESTIERITUALREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B913E0)
#define PROTO_CMDBESTIERITUALREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B91420)

namespace Proto
{
	inline static constexpr unsigned int CmdBestieRitualReflection_TypeDefinitionIndex = 33446;

	class CmdBestieRitualReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdBestieRitualReflection_TypeDefinitionIndex)->GetStaticField(0x12598, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDBESTIERITUALREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDBESTIERITUALREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
