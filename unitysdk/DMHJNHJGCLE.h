#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DMHJNHJGCLE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17676B10)
#define DMHJNHJGCLE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17676A80)
#define DMHJNHJGCLE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17676910)
#define DMHJNHJGCLE__CTOR_OFFSET UNITYSDK_OFFSET(0x17676B00)

inline static constexpr unsigned int DMHJNHJGCLE_TypeDefinitionIndex = 91060;

class DMHJNHJGCLE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHJNHJGCLE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMHJNHJGCLE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMHJNHJGCLE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHJNHJGCLE_OOMHGIGLFKE_OFFSET))(this);
	}
};
