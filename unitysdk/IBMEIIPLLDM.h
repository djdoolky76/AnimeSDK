#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IBMEIIPLLDM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19CFCCE0)
#define IBMEIIPLLDM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19CFCC50)
#define IBMEIIPLLDM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19CFCAD0)
#define IBMEIIPLLDM__CTOR_OFFSET UNITYSDK_OFFSET(0x19CFCCD0)

inline static constexpr unsigned int IBMEIIPLLDM_TypeDefinitionIndex = 75192;

class IBMEIIPLLDM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* BIKKOGALHHD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x20
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x28
	::FBHGBBPGIDE* JLOGLNIJHCF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMEIIPLLDM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBMEIIPLLDM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBMEIIPLLDM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMEIIPLLDM_OOMHGIGLFKE_OFFSET))(this);
	}
};
