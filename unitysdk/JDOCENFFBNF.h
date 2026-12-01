#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JDOCENFFBNF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x178565E0)
#define JDOCENFFBNF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x178564D0)
#define JDOCENFFBNF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17856250)
#define JDOCENFFBNF__CTOR_OFFSET UNITYSDK_OFFSET(0x178565D0)

inline static constexpr unsigned int JDOCENFFBNF_TypeDefinitionIndex = 72121;

class JDOCENFFBNF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KDIFKNMJDNA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BLMHFPFKDHC; // 0x20
	::UnityEngine::GameObject* INIIAEGKFKD; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PDALHMEJPHC; // 0x40
	::EBCLJGKEICM* DBBGNMPILGD; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NGFNOAKFAON; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x58
	::UnityEngine::Transform* HOEPENLBGDE; // 0x60
	::UnityEngine::GameObject* CAAGMAOAFPJ; // 0x68
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOCENFFBNF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDOCENFFBNF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDOCENFFBNF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOCENFFBNF_OOMHGIGLFKE_OFFSET))(this);
	}
};
