#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCRECENTGIFTRECORDNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BFED70)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6BFEDB0)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6BFEDC0)

namespace Proto
{
	inline static constexpr unsigned int NpcRecentGiftRecordNotify___c_TypeDefinitionIndex = 33702;

	class NpcRecentGiftRecordNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcRecentGiftRecordNotify___c_TypeDefinitionIndex)->GetStaticField(0x19E18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
