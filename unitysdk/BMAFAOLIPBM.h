#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BMAFAOLIPBM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x177B7160)
#define BMAFAOLIPBM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x177B7040)
#define BMAFAOLIPBM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x177B6E10)
#define BMAFAOLIPBM__CTOR_OFFSET UNITYSDK_OFFSET(0x177B7150)

inline static constexpr unsigned int BMAFAOLIPBM_TypeDefinitionIndex = 41567;

class BMAFAOLIPBM : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MJKJPOJCOKJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BMFEFFMIEGB; // 0x20
	::EBCLJGKEICM* FODBFDIPJOK; // 0x28
	::FBHGBBPGIDE* IINPAEMFFMI; // 0x30
	::EBCLJGKEICM* DCPHKKCEDJD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BGONLEFOMPJ; // 0x40
	::FBHGBBPGIDE* DJFMODDBNPH; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* EIKDEEMNDFD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMAFAOLIPBM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMAFAOLIPBM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMAFAOLIPBM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMAFAOLIPBM_OOMHGIGLFKE_OFFSET))(this);
	}
};
