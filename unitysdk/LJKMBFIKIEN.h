#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LJKMBFIKIEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165598B0)
#define LJKMBFIKIEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16559710)
#define LJKMBFIKIEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165593E0)
#define LJKMBFIKIEN__CTOR_OFFSET UNITYSDK_OFFSET(0x165598A0)

inline static constexpr unsigned int LJKMBFIKIEN_TypeDefinitionIndex = 62255;

class LJKMBFIKIEN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AMNIIEDOGCN; // 0x18
	::FBHGBBPGIDE* EIBOMFDHKOG; // 0x20
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MHHDPEBGCJA; // 0x30
	::UnityEngine::RectTransform* EHJDDIJAFAE; // 0x38
	::FBHGBBPGIDE* HJIOFJMHKLD; // 0x40
	::FBHGBBPGIDE* ANKHALEKNOO; // 0x48
	::FBHGBBPGIDE* EEPKBLNLGGH; // 0x50
	::FBHGBBPGIDE* OJBIBOFIFBA; // 0x58
	::UnityEngine::Animation* NENAKEFNIAO; // 0x60
	::UnityEngine::RectTransform* NHIJFNHOPOH; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* MLLAKMAOOAC; // 0x70
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x78
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x80
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x88
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x90
	::UnityEngine::RectTransform* BJAEJJGNAMM; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKMBFIKIEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJKMBFIKIEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKMBFIKIEN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJKMBFIKIEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
