#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7E52A0)
#define MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x159E3B10)
#define MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_DDCIPENBAFB_OFFSET UNITYSDK_OFFSET(0x159E3B50)
#define MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x159E3990)
#define MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_FPCNKHBCHHF_OFFSET UNITYSDK_OFFSET(0x159E39E0)
#define MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x159E3A80)
#define MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_HGNEECBEHOO_OFFSET UNITYSDK_OFFSET(0x159E3AD0)
#define MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_HOMNHJCNFEI_OFFSET UNITYSDK_OFFSET(0x159E38C0)
#define MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_PILDDMMOLCE_OFFSET UNITYSDK_OFFSET(0x159E3A30)
#define MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E5290)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int CurveMove_GamePlayIndex_TypeDefinitionIndex = 48791;

	struct alignas(4) CurveMove_GamePlayIndex
	{
		::System::Int32 _value; // 0x10

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean HOMNHJCNFEI(::MoleMole::Battle::CurveMove_GamePlayIndex PCFDCCAFEGO, ::MoleMole::Battle::CurveMove_GamePlayIndex MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::CurveMove_GamePlayIndex, ::MoleMole::Battle::CurveMove_GamePlayIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_HOMNHJCNFEI_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_BAFJFFOCDAC_OFFSET))(this);
		}

		/*
		static ::System::Boolean FCJEACJMACP(::MoleMole::Battle::CurveMove_GamePlayIndex PCFDCCAFEGO, ::MoleMole::Battle::CurveMove_GamePlayIndex MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::CurveMove_GamePlayIndex, ::MoleMole::Battle::CurveMove_GamePlayIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::System::Boolean FPCNKHBCHHF(::MoleMole::Battle::CurveMove_GamePlayIndex PCFDCCAFEGO, ::MoleMole::Battle::CurveMove_GamePlayIndex MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::CurveMove_GamePlayIndex, ::MoleMole::Battle::CurveMove_GamePlayIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_FPCNKHBCHHF_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::System::Boolean PILDDMMOLCE(::MoleMole::Battle::CurveMove_GamePlayIndex PCFDCCAFEGO, ::MoleMole::Battle::CurveMove_GamePlayIndex MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::CurveMove_GamePlayIndex, ::MoleMole::Battle::CurveMove_GamePlayIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_PILDDMMOLCE_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::System::Boolean GCBMLKHCMPC(::MoleMole::Battle::CurveMove_GamePlayIndex PCFDCCAFEGO, ::MoleMole::Battle::CurveMove_GamePlayIndex MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::CurveMove_GamePlayIndex, ::MoleMole::Battle::CurveMove_GamePlayIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::System::Int32 HGNEECBEHOO(::MoleMole::Battle::CurveMove_GamePlayIndex HNKPIJBBEMN)
		{
			return ((::System::Int32(*)(::MoleMole::Battle::CurveMove_GamePlayIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_HGNEECBEHOO_OFFSET))(HNKPIJBBEMN);
		}
		*/

		/*
		static ::MoleMole::Battle::CurveMove_GamePlayIndex BGMKLALLGEO(::System::Int32 HNKPIJBBEMN)
		{
			return ((::MoleMole::Battle::CurveMove_GamePlayIndex(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_BGMKLALLGEO_OFFSET))(HNKPIJBBEMN);
		}
		*/

		/*
		static ::System::Boolean DDCIPENBAFB(::MoleMole::Battle::CurveMove_GamePlayIndex PCFDCCAFEGO, ::MoleMole::Battle::CurveMove_GamePlayIndex MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::CurveMove_GamePlayIndex, ::MoleMole::Battle::CurveMove_GamePlayIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_GAMEPLAYINDEX_DDCIPENBAFB_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/
	};
}
