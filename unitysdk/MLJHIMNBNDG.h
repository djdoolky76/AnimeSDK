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

#define MLJHIMNBNDG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x144DFB40)
#define MLJHIMNBNDG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x144DFA00)
#define MLJHIMNBNDG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x144DF7E0)
#define MLJHIMNBNDG__CTOR_OFFSET UNITYSDK_OFFSET(0x144DFB30)

inline static constexpr unsigned int MLJHIMNBNDG_TypeDefinitionIndex = 66974;

class MLJHIMNBNDG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CFPDBOMKJJP; // 0x18
	::FBHGBBPGIDE* NDMHCIHKCEB; // 0x20
	::EBCLJGKEICM* KBMLICMFNJJ; // 0x28
	::UnityEngine::GameObject* CJEOGCDDKNJ; // 0x30
	::UnityEngine::GameObject* BBNNMINJHCA; // 0x38
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0x40
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x48
	::UnityEngine::Transform* GKPLOLILHCO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJHIMNBNDG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLJHIMNBNDG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLJHIMNBNDG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJHIMNBNDG_OOMHGIGLFKE_OFFSET))(this);
	}
};
