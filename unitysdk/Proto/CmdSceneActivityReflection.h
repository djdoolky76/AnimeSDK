#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSCENEACTIVITYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8215390)
#define PROTO_CMDSCENEACTIVITYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x82153D0)

namespace Proto
{
	inline static constexpr unsigned int CmdSceneActivityReflection_TypeDefinitionIndex = 28335;

	class CmdSceneActivityReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdSceneActivityReflection_TypeDefinitionIndex)->GetStaticField(0x11340, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSCENEACTIVITYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSCENEACTIVITYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
