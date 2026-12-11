#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDCREATURETANKREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x664FFD0)
#define PROTO_CMDCREATURETANKREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x664F640)

namespace Proto
{
	inline static constexpr unsigned int CmdCreatureTankReflection_TypeDefinitionIndex = 30837;

	class CmdCreatureTankReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdCreatureTankReflection_TypeDefinitionIndex)->GetStaticField(0x16018, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCREATURETANKREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCREATURETANKREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
