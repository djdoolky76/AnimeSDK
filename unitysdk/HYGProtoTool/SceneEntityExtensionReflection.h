#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_SCENEENTITYEXTENSIONREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6883470)
#define HYGPROTOTOOL_SCENEENTITYEXTENSIONREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6882F50)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneEntityExtensionReflection_TypeDefinitionIndex = 31863;

	class SceneEntityExtensionReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityExtensionReflection_TypeDefinitionIndex)->GetStaticField(0x173B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEENTITYEXTENSIONREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEENTITYEXTENSIONREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
