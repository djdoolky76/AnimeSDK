#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_NPCAFFAIRCFGREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA0C2E40)
#define HYGPROTOTOOL_NPCAFFAIRCFGREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA0C2E80)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcaffaircfgReflection_TypeDefinitionIndex = 2655;

	class NpcaffaircfgReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(NpcaffaircfgReflection_TypeDefinitionIndex)->GetStaticField(0x9678, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRCFGREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRCFGREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
