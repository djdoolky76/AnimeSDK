#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JMNINEMNOGN_BBDMDCHEFFN_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x18F1C4A0)
#define JMNINEMNOGN_BBDMDCHEFFN_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x18F1C490)
#define JMNINEMNOGN_BBDMDCHEFFN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F1C3D0)
#define JMNINEMNOGN_BBDMDCHEFFN_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x18F1C470)
#define JMNINEMNOGN_BBDMDCHEFFN_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x18F1C480)
#define JMNINEMNOGN_BBDMDCHEFFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F1C310)
#define JMNINEMNOGN_BBDMDCHEFFN__CTOR_OFFSET UNITYSDK_OFFSET(0x18F1C3C0)

inline static constexpr unsigned int JMNINEMNOGN_BBDMDCHEFFN_TypeDefinitionIndex = 61008;

class JMNINEMNOGN_BBDMDCHEFFN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x18
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNINEMNOGN_BBDMDCHEFFN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMNINEMNOGN_BBDMDCHEFFN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMNINEMNOGN_BBDMDCHEFFN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNINEMNOGN_BBDMDCHEFFN_IKEEEOJDOLH_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNINEMNOGN_BBDMDCHEFFN_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + JMNINEMNOGN_BBDMDCHEFFN_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JMNINEMNOGN_BBDMDCHEFFN_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}
};
