#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_FUNCTIONAREAREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x689BF10)
#define HYGPROTOTOOL_FUNCTIONAREAREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x689BF50)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FunctionAreaReflection_TypeDefinitionIndex = 31911;

	class FunctionAreaReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(FunctionAreaReflection_TypeDefinitionIndex)->GetStaticField(0x10F70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREAREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FUNCTIONAREAREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
