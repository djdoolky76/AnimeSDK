#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NPAODANAMCK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xF091F50)
#define NPAODANAMCK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0xF092060)
#define NPAODANAMCK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xF091CB0)
#define NPAODANAMCK__CTOR_OFFSET UNITYSDK_OFFSET(0xF092590)

inline static constexpr unsigned int NPAODANAMCK_TypeDefinitionIndex = 45140;

class NPAODANAMCK : public ::HMFKLNIKKFM
{
public:
	::FBHGBBPGIDE* BNCJBDKAOCE; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x38
	::FBHGBBPGIDE* GALFJCKMJNF; // 0x40
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x48
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x50
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x58
	::UnityEngine::RectTransform* PMEMCLNHDJD; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x78
	::UnityEngine::RectTransform* BDLNFIDAMHI; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPAODANAMCK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPAODANAMCK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPAODANAMCK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPAODANAMCK_PBHNDPLMOKE_OFFSET))(this);
	}
};
