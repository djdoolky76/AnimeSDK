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

#define NCJCMIMMIMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14E96FB0)
#define NCJCMIMMIMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14E96E30)
#define NCJCMIMMIMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14E96BB0)
#define NCJCMIMMIMP__CTOR_OFFSET UNITYSDK_OFFSET(0x14E96FA0)

inline static constexpr unsigned int NCJCMIMMIMP_TypeDefinitionIndex = 58337;

class NCJCMIMMIMP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CIIDBBKBANN; // 0x18
	::FBHGBBPGIDE* KICHKLFIAKL; // 0x20
	::FBHGBBPGIDE* IINEAHCLJDO; // 0x28
	::FBHGBBPGIDE* GAEAPANBLJH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MFBCPMKJMAL; // 0x38
	::FBHGBBPGIDE* FOJBCHAGAMN; // 0x40
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x48
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x58
	::UnityEngine::RectTransform* AGIEJMECODI; // 0x60
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJCMIMMIMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCJCMIMMIMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJCMIMMIMP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCJCMIMMIMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
