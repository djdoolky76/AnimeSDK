#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_BATTLE_BIDKINGSETTLEDISPLAY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13DFFBE0)
#define MOLEMOLE_BATTLE_BIDKINGSETTLEDISPLAY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13DFFC20)
#define MOLEMOLE_BATTLE_BIDKINGSETTLEDISPLAY___C__ONPROCESS_B__3_0_OFFSET UNITYSDK_OFFSET(0x13DFFC30)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int BidKingSettleDisplay___c_TypeDefinitionIndex = 78193;

	class BidKingSettleDisplay___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__3_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BidKingSettleDisplay___c_TypeDefinitionIndex)->GetStaticField(0x419E0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BidKingSettleDisplay___c_TypeDefinitionIndex)->GetStaticField(0x419E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BIDKINGSETTLEDISPLAY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BIDKINGSETTLEDISPLAY___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnProcess_b__3_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_BIDKINGSETTLEDISPLAY___C__ONPROCESS_B__3_0_OFFSET))(this);
		}
	};
}
