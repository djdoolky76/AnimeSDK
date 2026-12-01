#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define INABHCMBGAL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146FCEF0)
#define INABHCMBGAL_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x146FCE50)
#define INABHCMBGAL_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x146FCDB0)
#define INABHCMBGAL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146FCCC0)
#define INABHCMBGAL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146FCAA0)
#define INABHCMBGAL__CTOR_OFFSET UNITYSDK_OFFSET(0x146FCE40)

inline static constexpr unsigned int INABHCMBGAL_TypeDefinitionIndex = 51741;

class INABHCMBGAL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x18
	::FBHGBBPGIDE* LMNNBOHPJFP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::EFDJPODAPIJ* PNOBINDHAGM; // 0x30
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::FBHGBBPGIDE* LLKLJJLNDLK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INABHCMBGAL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INABHCMBGAL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + INABHCMBGAL_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + INABHCMBGAL_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INABHCMBGAL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INABHCMBGAL_OOMHGIGLFKE_OFFSET))(this);
	}
};
