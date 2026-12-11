#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSCENEUGCREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EC5BC0)
#define PROTO_CMDSCENEUGCREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EC5C00)

namespace Proto
{
	inline static constexpr unsigned int CmdSceneUgcReflection_TypeDefinitionIndex = 39559;

	class CmdSceneUgcReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdSceneUgcReflection_TypeDefinitionIndex)->GetStaticField(0x125E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSCENEUGCREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSCENEUGCREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
