#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define EKKNEEMAINM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D4C0F0)
#define EKKNEEMAINM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16D4BFF0)
#define EKKNEEMAINM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D4BDD0)
#define EKKNEEMAINM__CTOR_OFFSET UNITYSDK_OFFSET(0x16D4C0E0)

inline static constexpr unsigned int EKKNEEMAINM_TypeDefinitionIndex = 73100;

class EKKNEEMAINM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::RectTransform* PAEMCNEOBPJ; // 0x28
	::FBHGBBPGIDE* NCFNDEIFGAB; // 0x30
	::UnityEngine::RectTransform* GBHGFPHOIMO; // 0x38
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x40
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x48
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKNEEMAINM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EKKNEEMAINM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKNEEMAINM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EKKNEEMAINM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
