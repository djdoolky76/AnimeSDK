#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JGCAIBCNEDL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165C1C50)
#define JGCAIBCNEDL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x165C1B80)
#define JGCAIBCNEDL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165C19D0)
#define JGCAIBCNEDL__CTOR_OFFSET UNITYSDK_OFFSET(0x165C1C40)

inline static constexpr unsigned int JGCAIBCNEDL_TypeDefinitionIndex = 88405;

class JGCAIBCNEDL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NIIGOJMFCPC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EHAMOEIOBLK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NPBKDLJNGCJ; // 0x30
	::FBHGBBPGIDE* ALCBMBFKDEB; // 0x38
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGCAIBCNEDL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGCAIBCNEDL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGCAIBCNEDL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGCAIBCNEDL_OOMHGIGLFKE_OFFSET))(this);
	}
};
