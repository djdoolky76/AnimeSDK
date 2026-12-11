#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSPRINGFESTIVALREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66B6EB0)
#define PROTO_CMDSPRINGFESTIVALREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x66B6EF0)

namespace Proto
{
	inline static constexpr unsigned int CmdSpringFestivalReflection_TypeDefinitionIndex = 31026;

	class CmdSpringFestivalReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdSpringFestivalReflection_TypeDefinitionIndex)->GetStaticField(0x125F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSPRINGFESTIVALREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSPRINGFESTIVALREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
