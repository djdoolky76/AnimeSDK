#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GFIIDNHHECN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x197A5140)
#define GFIIDNHHECN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x197A5040)
#define GFIIDNHHECN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x197A4E30)
#define GFIIDNHHECN__CTOR_OFFSET UNITYSDK_OFFSET(0x197A5130)

inline static constexpr unsigned int GFIIDNHHECN_TypeDefinitionIndex = 60498;

class GFIIDNHHECN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* OKBLBDLGLGP; // 0x18
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::UnityEngine::RectTransform* IOCGNGCKHJN; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* BGMJBPILAPC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIIDNHHECN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFIIDNHHECN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFIIDNHHECN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIIDNHHECN_OOMHGIGLFKE_OFFSET))(this);
	}
};
