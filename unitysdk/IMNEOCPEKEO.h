#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IMNEOCPEKEO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146FCA00)
#define IMNEOCPEKEO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146FC970)
#define IMNEOCPEKEO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146FC730)
#define IMNEOCPEKEO__CTOR_OFFSET UNITYSDK_OFFSET(0x146FC9F0)

inline static constexpr unsigned int IMNEOCPEKEO_TypeDefinitionIndex = 94506;

class IMNEOCPEKEO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GLOJBANCBHL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HCHOENBMNJL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JDBAFEJMHIF; // 0x38
	::UnityEngine::GameObject* KPMLMBNHPJD; // 0x40
	::UnityEngine::GameObject* MHPACIPADJO; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* LCOKBNEHLPE; // 0x50
	::UnityEngine::GameObject* EIBGGDOKGFI; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* JBOHAMLOANI; // 0x60
	::EBCLJGKEICM* FADCKGGCAKE; // 0x68
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNEOCPEKEO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IMNEOCPEKEO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IMNEOCPEKEO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNEOCPEKEO_OOMHGIGLFKE_OFFSET))(this);
	}
};
