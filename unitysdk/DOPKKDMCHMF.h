#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DOPKKDMCHMF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19F137C0)
#define DOPKKDMCHMF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19F135D0)
#define DOPKKDMCHMF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19F132B0)
#define DOPKKDMCHMF__CTOR_OFFSET UNITYSDK_OFFSET(0x19F137B0)

inline static constexpr unsigned int DOPKKDMCHMF_TypeDefinitionIndex = 48566;

class DOPKKDMCHMF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::FBHGBBPGIDE* OODBKGGNCIN; // 0x20
	::FBHGBBPGIDE* KEHJKJAHDND; // 0x28
	::UnityEngine::GameObject* GALFJCKMJNF; // 0x30
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x38
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x40
	::FBHGBBPGIDE* IMBFNHAKNCC; // 0x48
	::EBCLJGKEICM* HFNNECEBIEI; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* OLJNOOCBCHK; // 0x58
	::FBHGBBPGIDE* AJCMMFNGNHG; // 0x60
	::UnityEngine::GameObject* KEACLOGIJPL; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* OACBNCBCMEH; // 0x70
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x78
	::FBHGBBPGIDE* MPCCDMEHPLG; // 0x80
	::FBHGBBPGIDE* NIPCALKCACI; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* EHAMOEIOBLK; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOPKKDMCHMF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOPKKDMCHMF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOPKKDMCHMF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOPKKDMCHMF_OOMHGIGLFKE_OFFSET))(this);
	}
};
