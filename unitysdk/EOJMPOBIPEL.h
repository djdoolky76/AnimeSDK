#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EOJMPOBIPEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x156E7AA0)
#define EOJMPOBIPEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x156E7930)
#define EOJMPOBIPEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x156E7660)
#define EOJMPOBIPEL__CTOR_OFFSET UNITYSDK_OFFSET(0x156E7A90)

inline static constexpr unsigned int EOJMPOBIPEL_TypeDefinitionIndex = 50162;

class EOJMPOBIPEL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* FHPFLELBKMM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BMDFLCFEGEM; // 0x20
	::FBHGBBPGIDE* MAONGLHPEOG; // 0x28
	::EBCLJGKEICM* ICOLIHNIGCL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KBFECMKEBCJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* IMAEPLNHBMB; // 0x40
	::EFDJPODAPIJ* PNOBINDHAGM; // 0x48
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* DLAEFJKKJDO; // 0x58
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x68
	::EBCLJGKEICM* PBEPENKJDFA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJMPOBIPEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EOJMPOBIPEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJMPOBIPEL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EOJMPOBIPEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
