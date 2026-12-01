#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AFJLCEFGHJL_IAJGLPHFNLA_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x14C397E0)
#define AFJLCEFGHJL_IAJGLPHFNLA_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x14C397C0)
#define AFJLCEFGHJL_IAJGLPHFNLA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C39720)
#define AFJLCEFGHJL_IAJGLPHFNLA_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x14C397D0)
#define AFJLCEFGHJL_IAJGLPHFNLA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14C397F0)
#define AFJLCEFGHJL_IAJGLPHFNLA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C39660)
#define AFJLCEFGHJL_IAJGLPHFNLA__CTOR_OFFSET UNITYSDK_OFFSET(0x14C39710)

inline static constexpr unsigned int AFJLCEFGHJL_IAJGLPHFNLA_TypeDefinitionIndex = 96346;

class AFJLCEFGHJL_IAJGLPHFNLA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x18
	::UnityEngine::Transform* _OFGPJEKADJN_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_IAJGLPHFNLA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_IAJGLPHFNLA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_IAJGLPHFNLA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_IAJGLPHFNLA_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Transform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_IAJGLPHFNLA_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_IAJGLPHFNLA_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_IAJGLPHFNLA_KKEIOLLBCJM_OFFSET))(this);
	}
};
