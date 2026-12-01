#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JBOIFFNAEFM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A07EBF0)
#define JBOIFFNAEFM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A07EB20)
#define JBOIFFNAEFM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A07E950)
#define JBOIFFNAEFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A07EBE0)

inline static constexpr unsigned int JBOIFFNAEFM_TypeDefinitionIndex = 75862;

class JBOIFFNAEFM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UnityEngine::RectTransform* GJONIPAOEJI; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::UnityEngine::RectTransform* GLNHKODEIGL; // 0x30
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x38
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x40
	::MoleMole::UIGeneralButtonController* LCFMKFKKGOE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBOIFFNAEFM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBOIFFNAEFM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBOIFFNAEFM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBOIFFNAEFM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
