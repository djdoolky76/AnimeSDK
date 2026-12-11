#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDTRACKERREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81B7850)
#define PROTO_CMDTRACKERREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x81B7890)

namespace Proto
{
	inline static constexpr unsigned int CmdTrackerReflection_TypeDefinitionIndex = 28101;

	class CmdTrackerReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdTrackerReflection_TypeDefinitionIndex)->GetStaticField(0x11388, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTRACKERREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTRACKERREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
