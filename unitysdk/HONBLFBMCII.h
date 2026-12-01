#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HONBLFBMCII_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A1D9B0)
#define HONBLFBMCII_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A1D8C0)
#define HONBLFBMCII_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A1D670)
#define HONBLFBMCII__CTOR_OFFSET UNITYSDK_OFFSET(0x18A1D9A0)

inline static constexpr unsigned int HONBLFBMCII_TypeDefinitionIndex = 60260;

class HONBLFBMCII : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* JDPNGLIJEOG; // 0x18
	::EBCLJGKEICM* HEGIDBJAAOG; // 0x20
	::UnityEngine::Transform* EKGEDOJDOBM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x30
	::UnityEngine::Transform* EKGECDPNKLF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x40
	::UnityEngine::Transform* AGBLJEALKLE; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* EJJLMHJEDOO; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HJHCCCLDCOF; // 0x58
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x60
	::UnityEngine::Transform* HOGBGHHADNN; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* GPBPGIMOBPO; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONBLFBMCII__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HONBLFBMCII_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HONBLFBMCII_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONBLFBMCII_OOMHGIGLFKE_OFFSET))(this);
	}
};
