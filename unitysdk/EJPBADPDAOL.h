#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EJPBADPDAOL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17108290)
#define EJPBADPDAOL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17108140)
#define EJPBADPDAOL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17107E20)
#define EJPBADPDAOL__CTOR_OFFSET UNITYSDK_OFFSET(0x17108280)

inline static constexpr unsigned int EJPBADPDAOL_TypeDefinitionIndex = 77148;

class EJPBADPDAOL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* GNKOMIEMKDG; // 0x18
	::MoleMole::MonoGamepadCustomList* OJPIGJGOLMG; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::RectTransform* LCMFKPNCPGI; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BPILLHDOFOG; // 0x38
	::FBHGBBPGIDE* FACJDCDGIBC; // 0x40
	::UnityEngine::GameObject* NDJKJGFOGKA; // 0x48
	::FBHGBBPGIDE* LEEIDMIJICD; // 0x50
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x58
	::UnityEngine::GameObject* CAFALDOAKFL; // 0x60
	::FBHGBBPGIDE* GJLJGPBJJHC; // 0x68
	::EBCLJGKEICM* MILKOOFAGAK; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x80
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x88
	::FBHGBBPGIDE* JADFJMJKCLJ; // 0x90
	::UnityEngine::Transform* DINDPAJHBMC; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPBADPDAOL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJPBADPDAOL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJPBADPDAOL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPBADPDAOL_OOMHGIGLFKE_OFFSET))(this);
	}
};
