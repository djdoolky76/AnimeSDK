#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MDHKJDHFCBB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1564ECE0)
#define MDHKJDHFCBB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1564EB90)
#define MDHKJDHFCBB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1564E890)
#define MDHKJDHFCBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1564ECD0)

inline static constexpr unsigned int MDHKJDHFCBB_TypeDefinitionIndex = 57570;

class MDHKJDHFCBB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0x18
	::UnityEngine::RectTransform* PMEMCLNHDJD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JEOPOCFNCLL; // 0x28
	::FBHGBBPGIDE* PIJLJFMNPCG; // 0x30
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DIDAEHAHCBH; // 0x40
	::EBCLJGKEICM* DBAHAMCGEEH; // 0x48
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x50
	::FBHGBBPGIDE* JPJBPGIGPLG; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KNECIIEDELH; // 0x60
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x68
	::FBHGBBPGIDE* LCDOIFJDEOJ; // 0x70
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x78
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x80
	::UnityEngine::RectTransform* MILHJJPJKFB; // 0x88
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHKJDHFCBB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDHKJDHFCBB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDHKJDHFCBB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHKJDHFCBB_OOMHGIGLFKE_OFFSET))(this);
	}
};
