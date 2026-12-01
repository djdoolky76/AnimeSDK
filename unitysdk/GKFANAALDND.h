#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GKFANAALDND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1170F390)
#define GKFANAALDND_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1170F280)
#define GKFANAALDND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1170F080)
#define GKFANAALDND__CTOR_OFFSET UNITYSDK_OFFSET(0x1170F380)

inline static constexpr unsigned int GKFANAALDND_TypeDefinitionIndex = 73935;

class GKFANAALDND : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* NFKAIDJLAKG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AMLIKEFKFDI; // 0x20
	::UnityEngine::CanvasGroup* ILJEELODALA; // 0x28
	::EBCLJGKEICM* KNFJGGMNJOG; // 0x30
	::EBCLJGKEICM* LJNJLBAILFO; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* IGGAPGOKPBL; // 0x40
	::UnityEngine::CanvasGroup* GEFHCLEKLDH; // 0x48
	::EBCLJGKEICM* LPOFDHPMEFF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFANAALDND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKFANAALDND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFANAALDND_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKFANAALDND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
