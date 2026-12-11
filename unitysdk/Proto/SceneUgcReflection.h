#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_SCENEUGCREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AC35A0)
#define PROTO_SCENEUGCREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AC03A0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcReflection_TypeDefinitionIndex = 33251;

	class SceneUgcReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcReflection_TypeDefinitionIndex)->GetStaticField(0x148B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
