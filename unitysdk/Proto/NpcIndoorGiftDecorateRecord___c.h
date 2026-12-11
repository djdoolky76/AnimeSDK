#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCINDOORGIFTDECORATERECORD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65C6D40)
#define PROTO_NPCINDOORGIFTDECORATERECORD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65C6D80)
#define PROTO_NPCINDOORGIFTDECORATERECORD___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x65C6D90)

namespace Proto
{
	inline static constexpr unsigned int NpcIndoorGiftDecorateRecord___c_TypeDefinitionIndex = 30480;

	class NpcIndoorGiftDecorateRecord___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcIndoorGiftDecorateRecord___c_TypeDefinitionIndex)->GetStaticField(0x15560, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
