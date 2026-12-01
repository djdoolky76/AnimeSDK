#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ENBDAICGEJB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1719AD10)
#define ENBDAICGEJB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1719AB50)
#define ENBDAICGEJB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1719A750)
#define ENBDAICGEJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1719AD00)

inline static constexpr unsigned int ENBDAICGEJB_TypeDefinitionIndex = 90370;

class ENBDAICGEJB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* EMIGNONPLGL; // 0x18
	::UnityEngine::RectTransform* ABKIACMIAGJ; // 0x20
	::FBHGBBPGIDE* LEPPEPALOEB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EPAOMPBFLPC; // 0x30
	::UnityEngine::RectTransform* DABOPFNAILJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* GPDENEAMEEM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* OHMPOAKLMDD; // 0x50
	::EBCLJGKEICM* BOBLGBANNGO; // 0x58
	::UnityEngine::RectTransform* HABLIHKBCFM; // 0x60
	::FBHGBBPGIDE* PADEFEDLPHA; // 0x68
	::UnityEngine::RectTransform* BCBIGCBBFKJ; // 0x70
	::FBHGBBPGIDE* BOLGHIHDLIB; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* GOJIPCAOJMA; // 0x80
	::FBHGBBPGIDE* CCDENCHEAJK; // 0x88
	::FBHGBBPGIDE* MPJNODEMKIH; // 0x90
	::UnityEngine::RectTransform* HBECBIHICJP; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* LPNMJDGELPJ; // 0xA0
	::UnityEngine::RectTransform* LEHMNNCAEGH; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* NJCJBGHOCBB; // 0xB0
	::FBHGBBPGIDE* DPAKCHIDJFJ; // 0xB8
	::UnityEngine::RectTransform* MKBHKKLDLJF; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0xC8
	::FBHGBBPGIDE* JGHDDPCEEDC; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBDAICGEJB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENBDAICGEJB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENBDAICGEJB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBDAICGEJB_OOMHGIGLFKE_OFFSET))(this);
	}
};
