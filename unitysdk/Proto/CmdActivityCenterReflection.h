#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDACTIVITYCENTERREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x709D730)
#define PROTO_CMDACTIVITYCENTERREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x70978C0)

namespace Proto
{
	inline static constexpr unsigned int CmdActivityCenterReflection_TypeDefinitionIndex = 35687;

	class CmdActivityCenterReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdActivityCenterReflection_TypeDefinitionIndex)->GetStaticField(0x11F38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDACTIVITYCENTERREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDACTIVITYCENTERREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
