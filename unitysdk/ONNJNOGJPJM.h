#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigHollowChessboard_TVModelData.h"
#include "unitysdk/MoleMole/HollowChessPieceSizeType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/BCBHPHHCEOC.h"
#include "unitysdk/BJOEAJFLEOD.h"
#include "unitysdk/GJFODOFLPAM.h"

class FLIAIFKGEGI;

#define ONNJNOGJPJM_BEAGJMLBDIH_OFFSET UNITYSDK_OFFSET(0x15378A10)
#define ONNJNOGJPJM_CDJKCOPJKNJ_OFFSET UNITYSDK_OFFSET(0x7CCED0)
#define ONNJNOGJPJM_DMGLFFMELMK_OFFSET UNITYSDK_OFFSET(0x7D8040)
#define ONNJNOGJPJM_FAJLNNBEMEJ_OFFSET UNITYSDK_OFFSET(0x7CD000)
#define ONNJNOGJPJM_FEIIONLGPDJ_OFFSET UNITYSDK_OFFSET(0x153786E0)
#define ONNJNOGJPJM_GBHJKPBDEFC_OFFSET UNITYSDK_OFFSET(0x7D7F70)
#define ONNJNOGJPJM_IAEKMLEGCFH_OFFSET UNITYSDK_OFFSET(0x7D8400)
#define ONNJNOGJPJM_JOFNMEKLOMG_OFFSET UNITYSDK_OFFSET(0x7D80D0)
#define ONNJNOGJPJM_KLCAEGLIGIA_OFFSET UNITYSDK_OFFSET(0x7D8280)
#define ONNJNOGJPJM_LHOAKMKAMEJ_OFFSET UNITYSDK_OFFSET(0x7D84D0)
#define ONNJNOGJPJM_LIFFPAEHJLC_OFFSET UNITYSDK_OFFSET(0x7D8340)
#define ONNJNOGJPJM_NGBLMPMKCLG_OFFSET UNITYSDK_OFFSET(0x7CD130)
#define ONNJNOGJPJM_PJIOACOLCKJ_OFFSET UNITYSDK_OFFSET(0x15378960)
#define ONNJNOGJPJM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15378320)

inline static constexpr unsigned int ONNJNOGJPJM_TypeDefinitionIndex = 57550;

struct alignas(4) ONNJNOGJPJM
{
	static ::UnityEngine::Quaternion* StaticGet_OCDGJIDIGIH()
	{
		return (::UnityEngine::Quaternion*)Il2CppClass::FromTypeDefinitionIndex(ONNJNOGJPJM_TypeDefinitionIndex)->GetStaticField(0x12AD0);
	}
	::MoleMole::HollowChessPieceSizeType HMHKJIFEJDJ; // 0x10
	::UnityEngine::Vector3 CBFAAACMPFB; // 0x14
	::UnityEngine::Vector3 IDJHLCDADJC; // 0x20
	::UnityEngine::Quaternion AMJFNDEBLMA; // 0x2C
	::UnityEngine::Bounds EAOMOJBOPLL; // 0x3C
	::System::Byte _padding0[0x4];
	::MoleMole::Config::ConfigHollowChessboard_TVModelData FNDAHPJAOCP; // 0x58
	::System::Single BDJLOJDJMEF; // 0x78

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONNJNOGJPJM__CCTOR_OFFSET))();
	}

	::UnityEngine::Vector3 GBHJKPBDEFC()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNJNOGJPJM_GBHJKPBDEFC_OFFSET))(this);
	}

	::UnityEngine::Vector3 FAJLNNBEMEJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNJNOGJPJM_FAJLNNBEMEJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 DMGLFFMELMK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNJNOGJPJM_DMGLFFMELMK_OFFSET))(this);
	}

	::UnityEngine::Vector3 CDJKCOPJKNJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNJNOGJPJM_CDJKCOPJKNJ_OFFSET))(this);
	}

	/*
	static ::ONNJNOGJPJM FEIIONLGPDJ(::BCBHPHHCEOC NPHEPEDKFIJ, ::FLIAIFKGEGI* PCEIABGMBMD)
	{
		return ((::ONNJNOGJPJM(*)(::BCBHPHHCEOC, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + ONNJNOGJPJM_FEIIONLGPDJ_OFFSET))(NPHEPEDKFIJ, PCEIABGMBMD);
	}
	*/

	static ::UnityEngine::Vector3 PJIOACOLCKJ(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Bounds MDIDIAOPKEI)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + ONNJNOGJPJM_PJIOACOLCKJ_OFFSET))(LHCBBLIBCLL, MDIDIAOPKEI);
	}

	static ::System::Single BEAGJMLBDIH(::System::Single ENGEIHGGIGE, ::System::Single NOADCHPGKLC)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ONNJNOGJPJM_BEAGJMLBDIH_OFFSET))(ENGEIHGGIGE, NOADCHPGKLC);
	}

	::UnityEngine::Vector3 NGBLMPMKCLG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNJNOGJPJM_NGBLMPMKCLG_OFFSET))(this);
	}

	::BJOEAJFLEOD JOFNMEKLOMG()
	{
		return ((::BJOEAJFLEOD(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNJNOGJPJM_JOFNMEKLOMG_OFFSET))(this);
	}

	::System::Void KLCAEGLIGIA(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ONNJNOGJPJM_KLCAEGLIGIA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LIFFPAEHJLC(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ONNJNOGJPJM_LIFFPAEHJLC_OFFSET))(this, HNKPIJBBEMN);
	}

	::GJFODOFLPAM IAEKMLEGCFH()
	{
		return ((::GJFODOFLPAM(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNJNOGJPJM_IAEKMLEGCFH_OFFSET))(this);
	}

	::System::Void LHOAKMKAMEJ(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ONNJNOGJPJM_LHOAKMKAMEJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
