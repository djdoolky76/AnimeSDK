#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_ENTITYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C54F00)
#define HYGPROTOTOOL_ENTITYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C54F40)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityReflection_TypeDefinitionIndex = 33908;

	class EntityReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(EntityReflection_TypeDefinitionIndex)->GetStaticField(0x15348, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
