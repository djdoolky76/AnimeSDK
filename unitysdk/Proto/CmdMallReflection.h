#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDMALLREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71C1CA0)
#define PROTO_CMDMALLREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x71C0E70)

namespace Proto
{
	inline static constexpr unsigned int CmdMallReflection_TypeDefinitionIndex = 36376;

	class CmdMallReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdMallReflection_TypeDefinitionIndex)->GetStaticField(0x14510, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDMALLREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDMALLREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
