#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IJFBPFAGFIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xD05A6A0)
#define IJFBPFAGFIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xD05A580)
#define IJFBPFAGFIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xD05A350)
#define IJFBPFAGFIA__CTOR_OFFSET UNITYSDK_OFFSET(0xD05A690)

inline static constexpr unsigned int IJFBPFAGFIA_TypeDefinitionIndex = 53316;

class IJFBPFAGFIA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x18
	::UnityEngine::RectTransform* JEBEKDDIKND; // 0x20
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::UnityEngine::RectTransform* CAAGMAOAFPJ; // 0x38
	::FBHGBBPGIDE* DDMOLIKHHHE; // 0x40
	::FBHGBBPGIDE* ECEKMDICNLP; // 0x48
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJFBPFAGFIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJFBPFAGFIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJFBPFAGFIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJFBPFAGFIA_OOMHGIGLFKE_OFFSET))(this);
	}
};
