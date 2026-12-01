#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NLOHJFNFHLI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x170290C0)
#define NLOHJFNFHLI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17028FB0)
#define NLOHJFNFHLI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17028D30)
#define NLOHJFNFHLI__CTOR_OFFSET UNITYSDK_OFFSET(0x170290B0)

inline static constexpr unsigned int NLOHJFNFHLI_TypeDefinitionIndex = 75892;

class NLOHJFNFHLI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* POFKHOODFPA; // 0x18
	::MoleMole::MonoGamepadSelectable* PHBOCFPDPKJ; // 0x20
	::UnityEngine::GameObject* HAFMAHKLBLI; // 0x28
	::UnityEngine::GameObject* FMOBLBEIADC; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::EBCLJGKEICM* IONDFHEJMDK; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* EFOFDLNDIPI; // 0x48
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x50
	::UnityEngine::GameObject* NFAIFKOLOBI; // 0x58
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x60
	::UnityEngine::Animation* LCGBFLDABGH; // 0x68
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOHJFNFHLI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLOHJFNFHLI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLOHJFNFHLI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOHJFNFHLI_OOMHGIGLFKE_OFFSET))(this);
	}
};
