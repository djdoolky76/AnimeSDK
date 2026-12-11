#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_CONFIGENUMREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72802F0)
#define HYGPROTOTOOL_CONFIGENUMREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x727EA10)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ConfigEnumReflection_TypeDefinitionIndex = 36797;

	class ConfigEnumReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(ConfigEnumReflection_TypeDefinitionIndex)->GetStaticField(0xF568, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONFIGENUMREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONFIGENUMREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
