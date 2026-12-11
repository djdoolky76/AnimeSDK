#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_SCENEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6203C10)
#define HYGPROTOTOOL_SCENEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x61FE9E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneReflection_TypeDefinitionIndex = 26032;

	class SceneReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(SceneReflection_TypeDefinitionIndex)->GetStaticField(0x11128, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
