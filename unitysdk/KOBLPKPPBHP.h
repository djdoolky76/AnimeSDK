#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KOBLPKPPBHP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E90E30)
#define KOBLPKPPBHP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E90CF0)
#define KOBLPKPPBHP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E90AA0)
#define KOBLPKPPBHP__CTOR_OFFSET UNITYSDK_OFFSET(0x17E90E20)

inline static constexpr unsigned int KOBLPKPPBHP_TypeDefinitionIndex = 45189;

class KOBLPKPPBHP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HJOMPKIOGLI; // 0x18
	::FBHGBBPGIDE* OJOMJPGEELA; // 0x20
	::EBCLJGKEICM* OEDGAODKAJI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MFBCPMKJMAL; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NAGPLOJLPLO; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KNEIMOJODAK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x50
	::EBCLJGKEICM* HHFFGLKBECG; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NPDNBKADLON; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBLPKPPBHP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOBLPKPPBHP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOBLPKPPBHP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBLPKPPBHP_OOMHGIGLFKE_OFFSET))(this);
	}
};
