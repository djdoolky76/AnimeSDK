#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_TAGREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7186900)
#define HYGPROTOTOOL_TAGREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x71862C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int TagReflection_TypeDefinitionIndex = 36228;

	class TagReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(TagReflection_TypeDefinitionIndex)->GetStaticField(0x1C8F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TAGREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TAGREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
