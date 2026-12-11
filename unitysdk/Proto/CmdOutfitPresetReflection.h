#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDOUTFITPRESETREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73A43B0)
#define PROTO_CMDOUTFITPRESETREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x73A43F0)

namespace Proto
{
	inline static constexpr unsigned int CmdOutfitPresetReflection_TypeDefinitionIndex = 37145;

	class CmdOutfitPresetReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdOutfitPresetReflection_TypeDefinitionIndex)->GetStaticField(0x11320, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDOUTFITPRESETREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDOUTFITPRESETREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
