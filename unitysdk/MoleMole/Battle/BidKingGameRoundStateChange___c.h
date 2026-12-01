#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_BATTLE_BIDKINGGAMEROUNDSTATECHANGE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x159E2790)
#define MOLEMOLE_BATTLE_BIDKINGGAMEROUNDSTATECHANGE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x159E27D0)
#define MOLEMOLE_BATTLE_BIDKINGGAMEROUNDSTATECHANGE___C__ONPROCESS_B__1_0_OFFSET UNITYSDK_OFFSET(0x159E27E0)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int BidKingGameRoundStateChange___c_TypeDefinitionIndex = 50288;

	class BidKingGameRoundStateChange___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BidKingGameRoundStateChange___c_TypeDefinitionIndex)->GetStaticField(0x49330);
		}
		static ::System::Action** StaticGet___9__1_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BidKingGameRoundStateChange___c_TypeDefinitionIndex)->GetStaticField(0x49338);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BIDKINGGAMEROUNDSTATECHANGE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BIDKINGGAMEROUNDSTATECHANGE___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnProcess_b__1_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BIDKINGGAMEROUNDSTATECHANGE___C__ONPROCESS_B__1_0_OFFSET))(this);
		}
	};
}
