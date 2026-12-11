#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_CODEXREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7270160)
#define HYGPROTOTOOL_CODEXREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7270190)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CodexReflection_TypeDefinitionIndex = 36776;

	class CodexReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CodexReflection_TypeDefinitionIndex)->GetStaticField(0xF2A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CODEXREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
