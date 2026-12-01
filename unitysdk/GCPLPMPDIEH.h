#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GCPLPMPDIEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1682E1C0)
#define GCPLPMPDIEH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1682E0D0)
#define GCPLPMPDIEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1682DEB0)
#define GCPLPMPDIEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1682E1B0)

inline static constexpr unsigned int GCPLPMPDIEH_TypeDefinitionIndex = 75779;

class GCPLPMPDIEH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* INBNMPPNHHP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CKECNABFIPL; // 0x20
	::UnityEngine::RectTransform* CBLHODLOLIO; // 0x28
	::FBHGBBPGIDE* ELPFACJFPLM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MAJFKOBCKHI; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HCAKIHIMBDA; // 0x40
	::UnityEngine::RectTransform* FNHNAMEELKM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PMNHAAINPCA; // 0x50
	::UnityEngine::RectTransform* IPLMDANGBPH; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* CCDLBKBOLGM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPLPMPDIEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCPLPMPDIEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCPLPMPDIEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPLPMPDIEH_OOMHGIGLFKE_OFFSET))(this);
	}
};
