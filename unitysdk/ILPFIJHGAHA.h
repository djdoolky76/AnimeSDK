#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ILPFIJHGAHA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x202C5020)
#define ILPFIJHGAHA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x202C4F10)
#define ILPFIJHGAHA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x202C4D10)
#define ILPFIJHGAHA__CTOR_OFFSET UNITYSDK_OFFSET(0x202C5010)

inline static constexpr unsigned int ILPFIJHGAHA_TypeDefinitionIndex = 100427;

class ILPFIJHGAHA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30
	::UnityEngine::GameObject* LMKNGCIMGMA; // 0x38
	::FBHGBBPGIDE* PEMGDHGDJGK; // 0x40
	::FBHGBBPGIDE* COLGABMODEE; // 0x48
	::UnityEngine::GameObject* NNPFDIDFIJI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILPFIJHGAHA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ILPFIJHGAHA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILPFIJHGAHA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ILPFIJHGAHA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
