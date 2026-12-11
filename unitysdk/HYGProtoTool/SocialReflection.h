#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_SOCIALREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69FC760)
#define HYGPROTOTOOL_SOCIALREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x69FC7A0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SocialReflection_TypeDefinitionIndex = 32781;

	class SocialReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(SocialReflection_TypeDefinitionIndex)->GetStaticField(0x16520, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SOCIALREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SOCIALREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
