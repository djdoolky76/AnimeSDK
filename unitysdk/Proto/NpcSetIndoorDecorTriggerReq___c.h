#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSETINDOORDECORTRIGGERREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80496E0)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8049720)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x8049730)

namespace Proto
{
	inline static constexpr unsigned int NpcSetIndoorDecorTriggerReq___c_TypeDefinitionIndex = 40467;

	class NpcSetIndoorDecorTriggerReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSetIndoorDecorTriggerReq___c_TypeDefinitionIndex)->GetStaticField(0x20690, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
