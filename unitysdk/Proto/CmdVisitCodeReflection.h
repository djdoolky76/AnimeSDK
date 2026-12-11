#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDVISITCODEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67AC550)
#define PROTO_CMDVISITCODEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x67AAC80)

namespace Proto
{
	inline static constexpr unsigned int CmdVisitCodeReflection_TypeDefinitionIndex = 31626;

	class CmdVisitCodeReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdVisitCodeReflection_TypeDefinitionIndex)->GetStaticField(0x14E60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDVISITCODEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDVISITCODEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
