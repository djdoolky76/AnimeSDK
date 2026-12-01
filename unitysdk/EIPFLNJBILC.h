#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EIPFLNJBILC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x170FA820)
#define EIPFLNJBILC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x170FA730)
#define EIPFLNJBILC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x170FA4D0)
#define EIPFLNJBILC__CTOR_OFFSET UNITYSDK_OFFSET(0x170FA810)

inline static constexpr unsigned int EIPFLNJBILC_TypeDefinitionIndex = 90853;

class EIPFLNJBILC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OAMGKPNLDNI; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::GameObject* GLAGKIFGALP; // 0x28
	::UnityEngine::RectTransform* PMEMCLNHDJD; // 0x30
	::FBHGBBPGIDE* AJCMMFNGNHG; // 0x38
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x40
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x48
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x50
	::MoleMole::MonoGamepadSelectable* DBDHBIMMDKN; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MHHDPEBGCJA; // 0x60
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPFLNJBILC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIPFLNJBILC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIPFLNJBILC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPFLNJBILC_OOMHGIGLFKE_OFFSET))(this);
	}
};
