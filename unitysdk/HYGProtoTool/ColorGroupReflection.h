#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_COLORGROUPREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81AC530)
#define HYGPROTOTOOL_COLORGROUPREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x81ABFA0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ColorGroupReflection_TypeDefinitionIndex = 28078;

	class ColorGroupReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(ColorGroupReflection_TypeDefinitionIndex)->GetStaticField(0x1A130, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COLORGROUPREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
