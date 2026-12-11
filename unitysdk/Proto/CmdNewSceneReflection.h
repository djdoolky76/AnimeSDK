#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDNEWSCENEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BE5050)
#define PROTO_CMDNEWSCENEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BD8000)

namespace Proto
{
	inline static constexpr unsigned int CmdNewSceneReflection_TypeDefinitionIndex = 33628;

	class CmdNewSceneReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdNewSceneReflection_TypeDefinitionIndex)->GetStaticField(0x11310, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDNEWSCENEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDNEWSCENEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
