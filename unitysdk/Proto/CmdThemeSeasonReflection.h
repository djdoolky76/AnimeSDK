#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDTHEMESEASONREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72742E0)
#define PROTO_CMDTHEMESEASONREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7271280)

namespace Proto
{
	inline static constexpr unsigned int CmdThemeSeasonReflection_TypeDefinitionIndex = 36778;

	class CmdThemeSeasonReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdThemeSeasonReflection_TypeDefinitionIndex)->GetStaticField(0x12CF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTHEMESEASONREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDTHEMESEASONREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
