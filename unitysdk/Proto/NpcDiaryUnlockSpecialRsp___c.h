#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCDIARYUNLOCKSPECIALRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68BAC30)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68BAC70)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x68BAC80)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryUnlockSpecialRsp___c_TypeDefinitionIndex = 31971;

	class NpcDiaryUnlockSpecialRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryUnlockSpecialRsp___c_TypeDefinitionIndex)->GetStaticField(0x17EA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
