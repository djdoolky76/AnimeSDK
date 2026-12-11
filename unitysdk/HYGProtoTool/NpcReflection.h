#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_NPCREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63CED50)
#define HYGPROTOTOOL_NPCREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x63CED90)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcReflection_TypeDefinitionIndex = 29409;

	class NpcReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(NpcReflection_TypeDefinitionIndex)->GetStaticField(0x11DF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
