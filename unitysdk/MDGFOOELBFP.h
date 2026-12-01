#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MDGFOOELBFP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13DC51D0)
#define MDGFOOELBFP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13DC50E0)
#define MDGFOOELBFP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13DC4DF0)
#define MDGFOOELBFP__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC51C0)

inline static constexpr unsigned int MDGFOOELBFP_TypeDefinitionIndex = 42227;

class MDGFOOELBFP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EBCEDMGKAIH; // 0x18
	::FBHGBBPGIDE* ABCFEIDDLHC; // 0x20
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IHMIKCHNFNF; // 0x30
	::MoleMole::NotificationBadge* NPJJFCBGOFN; // 0x38
	::UnityEngine::GameObject* IBILBJPHBCF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HGKKDLBOCMG; // 0x48
	::UnityEngine::GameObject* DCNGDMNOOFM; // 0x50
	::MoleMole::NotificationBadge* AHAMKAPLNAP; // 0x58
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x60
	::UnityEngine::GameObject* KEMLHFFDBNL; // 0x68
	::UnityEngine::GameObject* FGPODBIMKPE; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* AGNAFGNDDKL; // 0x78
	::UnityEngine::Transform* FPPMAJFCILA; // 0x80
	::UnityEngine::GameObject* PGDKGLGJGBM; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* BEDDDAKJJFP; // 0x90
	::UnityEngine::Transform* HMKEDHJIOAL; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGFOOELBFP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDGFOOELBFP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDGFOOELBFP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGFOOELBFP_OOMHGIGLFKE_OFFSET))(this);
	}
};
