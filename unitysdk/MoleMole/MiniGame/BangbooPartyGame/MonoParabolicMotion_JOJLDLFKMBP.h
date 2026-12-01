#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_MINIGAME_BANGBOOPARTYGAME_MONOPARABOLICMOTION_JOJLDLFKMBP_GMGCCJLMPJC_OFFSET UNITYSDK_OFFSET(0x17D2CC80)
#define MOLEMOLE_MINIGAME_BANGBOOPARTYGAME_MONOPARABOLICMOTION_JOJLDLFKMBP_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x17D2CD20)
#define MOLEMOLE_MINIGAME_BANGBOOPARTYGAME_MONOPARABOLICMOTION_JOJLDLFKMBP__CTOR_OFFSET UNITYSDK_OFFSET(0x17D2CB00)

namespace MoleMole::MiniGame::BangbooPartyGame
{
	inline static constexpr unsigned int MonoParabolicMotion_JOJLDLFKMBP_TypeDefinitionIndex = 58624;

	class MonoParabolicMotion_JOJLDLFKMBP : public ::System::Object
	{
	public:
		::System::Single KHDAHHKIHGK; // 0x10
		::System::Single EGGEEOLBHOD; // 0x14
		::System::Single LDEDAGHKJLA; // 0x18
		::System::Single CKLMLLNDBPO; // 0x1C
		::System::Single ACNJEGPBCJO; // 0x20
		::System::Single NKNJNBJMEGE; // 0x24
		::System::Single FJNJLENMELL; // 0x28

		::System::Void _ctor(::System::Single CCIMMMGJLHG, ::System::Single ILPNKOFAHNL, ::System::Single HGPMHHLBDIO, ::System::Single EPEEDGCDLLA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_BANGBOOPARTYGAME_MONOPARABOLICMOTION_JOJLDLFKMBP__CTOR_OFFSET))(this, CCIMMMGJLHG, ILPNKOFAHNL, HGPMHHLBDIO, EPEEDGCDLLA);
		}

		static ::System::Single GMGCCJLMPJC(::System::Single CCIMMMGJLHG, ::System::Single FNFNJHKKBEH, ::System::Single NBEGCDAHBFN)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_BANGBOOPARTYGAME_MONOPARABOLICMOTION_JOJLDLFKMBP_GMGCCJLMPJC_OFFSET))(CCIMMMGJLHG, FNFNJHKKBEH, NBEGCDAHBFN);
		}

		::System::Single JNAMGHCJDAL(::System::Single NBEGCDAHBFN)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_BANGBOOPARTYGAME_MONOPARABOLICMOTION_JOJLDLFKMBP_JNAMGHCJDAL_OFFSET))(this, NBEGCDAHBFN);
		}
	};
}
