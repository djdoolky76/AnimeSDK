#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEREPORTREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70686B0)
#define PROTO_DEFINEREPORTREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x70681C0)

namespace Proto
{
	inline static constexpr unsigned int DefineReportReflection_TypeDefinitionIndex = 35579;

	class DefineReportReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineReportReflection_TypeDefinitionIndex)->GetStaticField(0x1BFD0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEREPORTREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEREPORTREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
