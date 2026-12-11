#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDOCCUPYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7540A10)
#define PROTO_CMDOCCUPYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7540A50)

namespace Proto
{
	inline static constexpr unsigned int CmdOccupyReflection_TypeDefinitionIndex = 37974;

	class CmdOccupyReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdOccupyReflection_TypeDefinitionIndex)->GetStaticField(0x12CE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDOCCUPYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDOCCUPYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
