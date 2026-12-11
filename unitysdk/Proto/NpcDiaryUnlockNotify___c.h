#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCDIARYUNLOCKNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FB8010)
#define PROTO_NPCDIARYUNLOCKNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7FB8050)
#define PROTO_NPCDIARYUNLOCKNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7FB8060)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryUnlockNotify___c_TypeDefinitionIndex = 40133;

	class NpcDiaryUnlockNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryUnlockNotify___c_TypeDefinitionIndex)->GetStaticField(0x20438, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
