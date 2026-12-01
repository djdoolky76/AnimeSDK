#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KKOGGOKEFJL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15866E90)
#define KKOGGOKEFJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15866DB0)
#define KKOGGOKEFJL__CTOR_OFFSET UNITYSDK_OFFSET(0x15866E80)

inline static constexpr unsigned int KKOGGOKEFJL_TypeDefinitionIndex = 80791;

class KKOGGOKEFJL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKOGGOKEFJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKOGGOKEFJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKOGGOKEFJL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
