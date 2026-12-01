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

#define BBKBMGMCFIJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CEA5B60)
#define BBKBMGMCFIJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CEA5A60)
#define BBKBMGMCFIJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CEA5850)
#define BBKBMGMCFIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEA5B50)

inline static constexpr unsigned int BBKBMGMCFIJ_TypeDefinitionIndex = 83858;

class BBKBMGMCFIJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* JKFOIGCIODM; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::FBHGBBPGIDE* FPPMAJFCILA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BIOLBLBCCCG; // 0x38
	::EBCLJGKEICM* CDMMIKNLLAD; // 0x40
	::UnityEngine::Transform* DKJEDMEMENE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBKBMGMCFIJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBKBMGMCFIJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBKBMGMCFIJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBKBMGMCFIJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
