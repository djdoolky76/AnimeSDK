#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class ScrollRect; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GBHEGLJAJKG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x138884C0)
#define GBHEGLJAJKG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x138883D0)
#define GBHEGLJAJKG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x138881E0)
#define GBHEGLJAJKG__CTOR_OFFSET UNITYSDK_OFFSET(0x138884B0)

inline static constexpr unsigned int GBHEGLJAJKG_TypeDefinitionIndex = 93996;

class GBHEGLJAJKG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* OPIOMLODKGK; // 0x18
	::EBCLJGKEICM* CKCIBNHHMIK; // 0x20
	::UnityEngine::UI::ScrollRect* KBFIAEJHNOM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HGMCIPGHIKN; // 0x30
	::UnityEngine::UI::Text* DDONLFNAFPH; // 0x38
	::EBCLJGKEICM* JBPINMOCCPJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KCAFJBAFJLB; // 0x48
	::UnityEngine::UI::Text* AGOOBBHCBDK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHEGLJAJKG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBHEGLJAJKG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHEGLJAJKG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBHEGLJAJKG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
