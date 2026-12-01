#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KEPMELJIHPM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B820150)
#define KEPMELJIHPM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B81FFD0)
#define KEPMELJIHPM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B81FD50)
#define KEPMELJIHPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1B820140)

inline static constexpr unsigned int KEPMELJIHPM_TypeDefinitionIndex = 53159;

class KEPMELJIHPM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FOJBCHAGAMN; // 0x18
	::UnityEngine::RectTransform* CIIDBBKBANN; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MFBCPMKJMAL; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::FBHGBBPGIDE* KICHKLFIAKL; // 0x38
	::FBHGBBPGIDE* IINEAHCLJDO; // 0x40
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x48
	::FBHGBBPGIDE* GAEAPANBLJH; // 0x50
	::UnityEngine::RectTransform* AGIEJMECODI; // 0x58
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPMELJIHPM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEPMELJIHPM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPMELJIHPM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEPMELJIHPM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
