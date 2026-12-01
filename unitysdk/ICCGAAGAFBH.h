#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ICCGAAGAFBH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16586680)
#define ICCGAAGAFBH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x165865D0)
#define ICCGAAGAFBH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16586400)
#define ICCGAAGAFBH__CTOR_OFFSET UNITYSDK_OFFSET(0x16586670)

inline static constexpr unsigned int ICCGAAGAFBH_TypeDefinitionIndex = 65208;

class ICCGAAGAFBH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x20
	::UnityEngine::RectTransform* HIAKOPMLMOH; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::MoleMole::UIGeneralButtonController* KAGOIKIPMJA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* CCJNLFNIAKP; // 0x40
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCGAAGAFBH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICCGAAGAFBH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICCGAAGAFBH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCGAAGAFBH_OOMHGIGLFKE_OFFSET))(this);
	}
};
