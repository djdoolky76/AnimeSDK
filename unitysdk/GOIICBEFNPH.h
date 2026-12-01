#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define GOIICBEFNPH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E204B0)
#define GOIICBEFNPH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E20340)
#define GOIICBEFNPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E20070)
#define GOIICBEFNPH__CTOR_OFFSET UNITYSDK_OFFSET(0x17E204A0)

inline static constexpr unsigned int GOIICBEFNPH_TypeDefinitionIndex = 60232;

class GOIICBEFNPH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* KBAHJHEMHNE; // 0x18
	::UnityEngine::RectTransform* FCCCLODLGDI; // 0x20
	::EBCLJGKEICM* IONDFHEJMDK; // 0x28
	::UnityEngine::RectTransform* GBGBLOAFJNM; // 0x30
	::FBHGBBPGIDE* BHHGGCHPKAH; // 0x38
	::UnityEngine::RectTransform* ENDDMNJAAOI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* JBLNDAHEOJE; // 0x48
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x50
	::EBCLJGKEICM* LJGFMLJANOD; // 0x58
	::UnityEngine::RectTransform* CKILDLOLOMA; // 0x60
	::EBCLJGKEICM* PDKBDENFHCM; // 0x68
	::FBHGBBPGIDE* MDPMIDNDJHO; // 0x70
	::MonoUITableScrollV2* BDMKEHFDGNI; // 0x78
	::EBCLJGKEICM* LJNJLBAILFO; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOIICBEFNPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOIICBEFNPH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOIICBEFNPH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOIICBEFNPH_OOMHGIGLFKE_OFFSET))(this);
	}
};
