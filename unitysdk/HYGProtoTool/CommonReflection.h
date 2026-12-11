#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_COMMONREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61FADA0)
#define HYGPROTOTOOL_COMMONREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x61FADD0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CommonReflection_TypeDefinitionIndex = 26031;

	class CommonReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CommonReflection_TypeDefinitionIndex)->GetStaticField(0xF2A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
