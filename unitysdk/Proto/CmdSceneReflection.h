#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSCENEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CD7C10)
#define PROTO_CMDSCENEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CC7C80)

namespace Proto
{
	inline static constexpr unsigned int CmdSceneReflection_TypeDefinitionIndex = 34221;

	class CmdSceneReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdSceneReflection_TypeDefinitionIndex)->GetStaticField(0x11348, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSCENEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSCENEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
