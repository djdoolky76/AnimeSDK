#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FPPEKOOKKFM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16055290)
#define FPPEKOOKKFM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160551C0)
#define FPPEKOOKKFM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16054FC0)
#define FPPEKOOKKFM__CTOR_OFFSET UNITYSDK_OFFSET(0x16055280)

inline static constexpr unsigned int FPPEKOOKKFM_TypeDefinitionIndex = 65794;

class FPPEKOOKKFM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HJJHFOEJHJF; // 0x18
	::UnityEngine::Transform* BKIHBONBIAF; // 0x20
	::EBCLJGKEICM* CNBNPIGHBBH; // 0x28
	::UnityEngine::Transform* CGEPAKMEECB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FAHNPDFLMBI; // 0x38
	::UnityEngine::Transform* DFENLKDLLFJ; // 0x40
	::UnityEngine::Transform* NANKMCEPKDA; // 0x48
	::UnityEngine::Transform* JOHPHFGDNFJ; // 0x50
	::UnityEngine::Transform* KBKPDNAFJFB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPEKOOKKFM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPPEKOOKKFM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPEKOOKKFM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPPEKOOKKFM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
