#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_DYEABLEHAIRREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67AFD70)
#define HYGPROTOTOOL_DYEABLEHAIRREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x67AFDB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DyeableHairReflection_TypeDefinitionIndex = 31637;

	class DyeableHairReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DyeableHairReflection_TypeDefinitionIndex)->GetStaticField(0x15320, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
