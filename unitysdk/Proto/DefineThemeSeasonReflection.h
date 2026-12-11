#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINETHEMESEASONREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7055CF0)
#define PROTO_DEFINETHEMESEASONREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7055490)

namespace Proto
{
	inline static constexpr unsigned int DefineThemeSeasonReflection_TypeDefinitionIndex = 35532;

	class DefineThemeSeasonReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineThemeSeasonReflection_TypeDefinitionIndex)->GetStaticField(0x1BFD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINETHEMESEASONREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINETHEMESEASONREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
