#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PDCNNLDLFEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192A2FF0)
#define PDCNNLDLFEF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x192A2E00)
#define PDCNNLDLFEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192A2A70)
#define PDCNNLDLFEF__CTOR_OFFSET UNITYSDK_OFFSET(0x192A2FE0)

inline static constexpr unsigned int PDCNNLDLFEF_TypeDefinitionIndex = 43786;

class PDCNNLDLFEF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* OOJKJOFDCIE; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20
	::UnityEngine::RectTransform* PAIGLKPMIAF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JEOPOCFNCLL; // 0x38
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x40
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x48
	::EBCLJGKEICM* DBAHAMCGEEH; // 0x50
	::FBHGBBPGIDE* LMHOJNFDLPK; // 0x58
	::FBHGBBPGIDE* LCDOIFJDEOJ; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* JDBMJIKMKON; // 0x68
	::FBHGBBPGIDE* MKHPKPMLHPC; // 0x70
	::UnityEngine::RectTransform* MILHJJPJKFB; // 0x78
	::FBHGBBPGIDE* PEAKMAFADNM; // 0x80
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* ILKPJIBJOIJ; // 0x90
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x98
	::FBHGBBPGIDE* EAOOHOMFGKG; // 0xA0
	::UnityEngine::RectTransform* BBGGPPICHPB; // 0xA8
	::EBCLJGKEICM* BBBLIANACCO; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCNNLDLFEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDCNNLDLFEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCNNLDLFEF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDCNNLDLFEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
