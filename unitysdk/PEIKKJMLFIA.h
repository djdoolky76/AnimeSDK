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

#define PEIKKJMLFIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C18F590)
#define PEIKKJMLFIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C18F4C0)
#define PEIKKJMLFIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C18F290)
#define PEIKKJMLFIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C18F580)

inline static constexpr unsigned int PEIKKJMLFIA_TypeDefinitionIndex = 89854;

class PEIKKJMLFIA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* APGCACNJBEK; // 0x18
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x20
	::UnityEngine::GameObject* NMFHHLMMNCG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MFBCPMKJMAL; // 0x30
	::UnityEngine::Transform* DINIGLIAEPJ; // 0x38
	::FBHGBBPGIDE* BHJFEIOACDN; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KPDDJMGFEGB; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x50
	::EBCLJGKEICM* KOMMDAKEPIJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIKKJMLFIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEIKKJMLFIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEIKKJMLFIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIKKJMLFIA_OOMHGIGLFKE_OFFSET))(this);
	}
};
