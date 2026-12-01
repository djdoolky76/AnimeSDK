#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FLNGEJHEMHP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x134ABEE0)
#define FLNGEJHEMHP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x134ABCF0)
#define FLNGEJHEMHP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x134AB940)
#define FLNGEJHEMHP__CTOR_OFFSET UNITYSDK_OFFSET(0x134ABED0)

inline static constexpr unsigned int FLNGEJHEMHP_TypeDefinitionIndex = 80003;

class FLNGEJHEMHP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* AILJOLNADPH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x20
	::MoleMole::MonoGamepadNavigatableList* PLDEJDNBFPM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OBNONNGJEDG; // 0x30
	::FBHGBBPGIDE* DIPHIMMAHFI; // 0x38
	::EBCLJGKEICM* NGJLFJDKJCA; // 0x40
	::FBHGBBPGIDE* MPCGBKEFOBG; // 0x48
	::UnityEngine::GameObject* NOJDOLGDPME; // 0x50
	::MonoUITableScrollV2* BDMKEHFDGNI; // 0x58
	::EBCLJGKEICM* IMMJODPHNAJ; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* DJAONHKCMAL; // 0x68
	::EBCLJGKEICM* EPFAEOAALIL; // 0x70
	::MonoUITableScrollV2* FKBGLIKJJLG; // 0x78
	::UnityEngine::GameObject* POLOLOGJOAI; // 0x80
	::FBHGBBPGIDE* MPJNODEMKIH; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* AFAKABHHIPJ; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* NKPOOELGJEC; // 0x98
	::UnityEngine::GameObject* HMDEBFEKGMK; // 0xA0
	::FBHGBBPGIDE* AMGLCEFIKNF; // 0xA8
	::EBCLJGKEICM* PIJPIMNMHPK; // 0xB0
	::FBHGBBPGIDE* IJOJELPGBII; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNGEJHEMHP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLNGEJHEMHP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLNGEJHEMHP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLNGEJHEMHP_OOMHGIGLFKE_OFFSET))(this);
	}
};
