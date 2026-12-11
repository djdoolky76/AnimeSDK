#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71B1500)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71B1540)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x71B1550)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionUnclaimedNotify___c_TypeDefinitionIndex = 36343;

	class NpcSpecialInteractionUnclaimedNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionUnclaimedNotify___c_TypeDefinitionIndex)->GetStaticField(0x1CFC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
