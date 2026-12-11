#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_RELEASEDREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x651C0E0)
#define HYGPROTOTOOL_RELEASEDREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x651C120)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ReleasedReflection_TypeDefinitionIndex = 30073;

	class ReleasedReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(ReleasedReflection_TypeDefinitionIndex)->GetStaticField(0x14DA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
