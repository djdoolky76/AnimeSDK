#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x783250)
#define MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x13E00080)
#define MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_DDCIPENBAFB_OFFSET UNITYSDK_OFFSET(0x13DFFEC0)
#define MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x13E00110)
#define MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_FPCNKHBCHHF_OFFSET UNITYSDK_OFFSET(0x13DFFFB0)
#define MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x13DFFF10)
#define MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_HGNEECBEHOO_OFFSET UNITYSDK_OFFSET(0x13DFFE80)
#define MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_HOMNHJCNFEI_OFFSET UNITYSDK_OFFSET(0x13E000C0)
#define MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_PILDDMMOLCE_OFFSET UNITYSDK_OFFSET(0x13DFFF60)
#define MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x783240)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int CurveMove_CurvySplineIndex_TypeDefinitionIndex = 69187;

	struct alignas(4) CurveMove_CurvySplineIndex
	{
		::System::Int32 _value; // 0x10

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Int32 HGNEECBEHOO(::MoleMole::Battle::CurveMove_CurvySplineIndex HNKPIJBBEMN)
		{
			return ((::System::Int32(*)(::MoleMole::Battle::CurveMove_CurvySplineIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_HGNEECBEHOO_OFFSET))(HNKPIJBBEMN);
		}
		*/

		/*
		static ::System::Boolean DDCIPENBAFB(::MoleMole::Battle::CurveMove_CurvySplineIndex PCFDCCAFEGO, ::MoleMole::Battle::CurveMove_CurvySplineIndex MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::CurveMove_CurvySplineIndex, ::MoleMole::Battle::CurveMove_CurvySplineIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_DDCIPENBAFB_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::System::Boolean GCBMLKHCMPC(::MoleMole::Battle::CurveMove_CurvySplineIndex PCFDCCAFEGO, ::MoleMole::Battle::CurveMove_CurvySplineIndex MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::CurveMove_CurvySplineIndex, ::MoleMole::Battle::CurveMove_CurvySplineIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::System::Boolean PILDDMMOLCE(::MoleMole::Battle::CurveMove_CurvySplineIndex PCFDCCAFEGO, ::MoleMole::Battle::CurveMove_CurvySplineIndex MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::CurveMove_CurvySplineIndex, ::MoleMole::Battle::CurveMove_CurvySplineIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_PILDDMMOLCE_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::System::Boolean FPCNKHBCHHF(::MoleMole::Battle::CurveMove_CurvySplineIndex PCFDCCAFEGO, ::MoleMole::Battle::CurveMove_CurvySplineIndex MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::CurveMove_CurvySplineIndex, ::MoleMole::Battle::CurveMove_CurvySplineIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_FPCNKHBCHHF_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_BAFJFFOCDAC_OFFSET))(this);
		}

		/*
		static ::MoleMole::Battle::CurveMove_CurvySplineIndex BGMKLALLGEO(::System::Int32 HNKPIJBBEMN)
		{
			return ((::MoleMole::Battle::CurveMove_CurvySplineIndex(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_BGMKLALLGEO_OFFSET))(HNKPIJBBEMN);
		}
		*/

		/*
		static ::System::Boolean HOMNHJCNFEI(::MoleMole::Battle::CurveMove_CurvySplineIndex PCFDCCAFEGO, ::MoleMole::Battle::CurveMove_CurvySplineIndex MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::CurveMove_CurvySplineIndex, ::MoleMole::Battle::CurveMove_CurvySplineIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_HOMNHJCNFEI_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::System::Boolean FCJEACJMACP(::MoleMole::Battle::CurveMove_CurvySplineIndex PCFDCCAFEGO, ::MoleMole::Battle::CurveMove_CurvySplineIndex MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::CurveMove_CurvySplineIndex, ::MoleMole::Battle::CurveMove_CurvySplineIndex))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_CURVEMOVE_CURVYSPLINEINDEX_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/
	};
}
