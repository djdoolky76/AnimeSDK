#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JBCPEGJGOLA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17848440)
#define JBCPEGJGOLA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17848390)
#define JBCPEGJGOLA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178481F0)
#define JBCPEGJGOLA__CTOR_OFFSET UNITYSDK_OFFSET(0x17848430)

inline static constexpr unsigned int JBCPEGJGOLA_TypeDefinitionIndex = 82348;

class JBCPEGJGOLA : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadSelectable* JICCJPMAPKG; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::EBCLJGKEICM* MJKJPOJCOKJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x30
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCPEGJGOLA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBCPEGJGOLA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCPEGJGOLA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBCPEGJGOLA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
