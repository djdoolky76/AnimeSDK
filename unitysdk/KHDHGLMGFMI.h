#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KHDHGLMGFMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10BAD0D0)
#define KHDHGLMGFMI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10BACF70)
#define KHDHGLMGFMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10BACCD0)
#define KHDHGLMGFMI__CTOR_OFFSET UNITYSDK_OFFSET(0x10BAD0C0)

inline static constexpr unsigned int KHDHGLMGFMI_TypeDefinitionIndex = 66593;

class KHDHGLMGFMI : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0x18
	::UnityEngine::Transform* LODIJIFLLMM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x30
	::EBCLJGKEICM* BFNCCLHPPPJ; // 0x38
	::FBHGBBPGIDE* GBBPLCNAJFP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x48
	::JCDKDPFBJEG* NJHBKCGHBMO; // 0x50
	::EBCLJGKEICM* BOIADFEDDMJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x60
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHDHGLMGFMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHDHGLMGFMI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHDHGLMGFMI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHDHGLMGFMI_OOMHGIGLFKE_OFFSET))(this);
	}
};
