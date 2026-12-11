#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_SPAWNERREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68B3990)
#define HYGPROTOTOOL_SPAWNERREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x68B1EB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnerReflection_TypeDefinitionIndex = 31954;

	class SpawnerReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(SpawnerReflection_TypeDefinitionIndex)->GetStaticField(0x11E28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNERREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNERREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
