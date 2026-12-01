#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ECPAONCLCIE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12F08440)
#define ECPAONCLCIE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12F08340)
#define ECPAONCLCIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12F08120)
#define ECPAONCLCIE__CTOR_OFFSET UNITYSDK_OFFSET(0x12F08430)

inline static constexpr unsigned int ECPAONCLCIE_TypeDefinitionIndex = 80997;

class ECPAONCLCIE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::UnityEngine::RectTransform* JPEACHLAMGI; // 0x28
	::FBHGBBPGIDE* AJJGDCPNEHM; // 0x30
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x38
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x40
	::FBHGBBPGIDE* DCOKKNKCJDL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* FPMMMKAENIM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPAONCLCIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECPAONCLCIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPAONCLCIE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECPAONCLCIE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
