#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEACTIVITYCENTERREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x708E060)
#define PROTO_DEFINEACTIVITYCENTERREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x708E0A0)

namespace Proto
{
	inline static constexpr unsigned int DefineActivityCenterReflection_TypeDefinitionIndex = 35669;

	class DefineActivityCenterReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineActivityCenterReflection_TypeDefinitionIndex)->GetStaticField(0x14598, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEACTIVITYCENTERREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEACTIVITYCENTERREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
