#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/ColorHSV_EKMBHHPHLDP.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class Object; }

#define MOLEMOLE_COLORHSV_BDLOHOAHOMB_OFFSET UNITYSDK_OFFSET(0x1493C780)
#define MOLEMOLE_COLORHSV_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x1493C9D0)
#define MOLEMOLE_COLORHSV_EQUALS_OFFSET UNITYSDK_OFFSET(0x7B6120)
#define MOLEMOLE_COLORHSV_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1493C8C0)
#define MOLEMOLE_COLORHSV_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1493C700)
#define MOLEMOLE_COLORHSV_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7B6220)
#define MOLEMOLE_COLORHSV_HGNEECBEHOO_OFFSET UNITYSDK_OFFSET(0x1493C550)
#define MOLEMOLE_COLORHSV_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7B62C0)
#define MOLEMOLE_COLORHSV_JAAFIFPIPLL_OFFSET UNITYSDK_OFFSET(0x1493C350)
#define MOLEMOLE_COLORHSV_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7B6330)
#define MOLEMOLE_COLORHSV_MLMINOPNIFF_OFFSET UNITYSDK_OFFSET(0x1493C810)
#define MOLEMOLE_COLORHSV__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7B60F0)
#define MOLEMOLE_COLORHSV__CTOR_OFFSET UNITYSDK_OFFSET(0x5B9200)

namespace MoleMole
{
	inline static constexpr unsigned int ColorHSV_TypeDefinitionIndex = 51826;

	struct alignas(4) ColorHSV
	{
		::System::Single h; // 0x10
		::System::Single s; // 0x14
		::System::Single v; // 0x18

		::System::Void _ctor(::System::Single OIHIBNMFEMG, ::System::Single AONNLBOJDED, ::System::Single ONFHHJELJBN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV__CTOR_OFFSET))(this, OIHIBNMFEMG, AONNLBOJDED, ONFHHJELJBN);
		}

		::System::Void _ctor_1(::UnityEngine::Color FMPOIEBNLFK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV__CTOR_1_OFFSET))(this, FMPOIEBNLFK);
		}

		::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_EQUALS_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::MoleMole::ColorHSV JAAFIFPIPLL(::MoleMole::ColorHSV& BIEMAHMEEOM, ::MoleMole::ColorHSV_EKMBHHPHLDP& KHENOEGPMPK)
		{
			return ((::MoleMole::ColorHSV(*)(::MoleMole::ColorHSV&, ::MoleMole::ColorHSV_EKMBHHPHLDP&))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_JAAFIFPIPLL_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
		}
		*/

		::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
		}

		/*
		static ::UnityEngine::Color HGNEECBEHOO(::MoleMole::ColorHSV& OJOKBHJOPHL)
		{
			return ((::UnityEngine::Color(*)(::MoleMole::ColorHSV&))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_HGNEECBEHOO_OFFSET))(OJOKBHJOPHL);
		}
		*/

		/*
		static ::System::Boolean GCBMLKHCMPC(::MoleMole::ColorHSV& BIEMAHMEEOM, ::MoleMole::ColorHSV& KHENOEGPMPK)
		{
			return ((::System::Boolean(*)(::MoleMole::ColorHSV&, ::MoleMole::ColorHSV&))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
		}
		*/

		/*
		static ::MoleMole::ColorHSV_EKMBHHPHLDP BDLOHOAHOMB(::MoleMole::ColorHSV& BIEMAHMEEOM, ::MoleMole::ColorHSV& KHENOEGPMPK)
		{
			return ((::MoleMole::ColorHSV_EKMBHHPHLDP(*)(::MoleMole::ColorHSV&, ::MoleMole::ColorHSV&))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_BDLOHOAHOMB_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
		}
		*/

		/*
		static ::MoleMole::ColorHSV MLMINOPNIFF(::MoleMole::ColorHSV& PCFDCCAFEGO, ::MoleMole::ColorHSV& MDIDIAOPKEI, ::System::Single FMFNCMCILOL)
		{
			return ((::MoleMole::ColorHSV(*)(::MoleMole::ColorHSV&, ::MoleMole::ColorHSV&, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_MLMINOPNIFF_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, FMFNCMCILOL);
		}
		*/

		/*
		static ::System::Boolean FCJEACJMACP(::MoleMole::ColorHSV& BIEMAHMEEOM, ::MoleMole::ColorHSV& KHENOEGPMPK)
		{
			return ((::System::Boolean(*)(::MoleMole::ColorHSV&, ::MoleMole::ColorHSV&))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
		}
		*/

		::System::Int32 KFOEDOONLKE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_KFOEDOONLKE_OFFSET))(this);
		}

		/*
		static ::MoleMole::ColorHSV BGMKLALLGEO(::UnityEngine::Color& FMPOIEBNLFK)
		{
			return ((::MoleMole::ColorHSV(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_BGMKLALLGEO_OFFSET))(FMPOIEBNLFK);
		}
		*/
	};
}
