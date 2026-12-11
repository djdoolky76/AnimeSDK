#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDTRACKINGINFOREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80C2D70)
#define PROTO_CMDTRACKINGINFOREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x80C2DB0)

namespace Proto
{
	inline static constexpr unsigned int CmdTrackingInfoReflection_TypeDefinitionIndex = 40683;

	class CmdTrackingInfoReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdTrackingInfoReflection_TypeDefinitionIndex)->GetStaticField(0xFE38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTRACKINGINFOREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTRACKINGINFOREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
