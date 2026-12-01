#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CEMKFDEJOBL_PEOEPEPGCBI_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x180092B0)
#define CEMKFDEJOBL_PEOEPEPGCBI_GPDIDHEPPBG_OFFSET UNITYSDK_OFFSET(0x18009280)
#define CEMKFDEJOBL_PEOEPEPGCBI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180092C0)
#define CEMKFDEJOBL_PEOEPEPGCBI_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x180092A0)
#define CEMKFDEJOBL_PEOEPEPGCBI_JNJMKMEJCBL_OFFSET UNITYSDK_OFFSET(0x18009290)
#define CEMKFDEJOBL_PEOEPEPGCBI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180091C0)
#define CEMKFDEJOBL_PEOEPEPGCBI__CTOR_OFFSET UNITYSDK_OFFSET(0x18009270)

inline static constexpr unsigned int CEMKFDEJOBL_PEOEPEPGCBI_TypeDefinitionIndex = 85001;

class CEMKFDEJOBL_PEOEPEPGCBI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _APONGLMJCBE_k__BackingField; // 0x18
	::UnityEngine::Transform* _OFGPJEKADJN_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMKFDEJOBL_PEOEPEPGCBI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEMKFDEJOBL_PEOEPEPGCBI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void GPDIDHEPPBG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + CEMKFDEJOBL_PEOEPEPGCBI_GPDIDHEPPBG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* JNJMKMEJCBL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMKFDEJOBL_PEOEPEPGCBI_JNJMKMEJCBL_OFFSET))(this);
	}

	::UnityEngine::Transform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMKFDEJOBL_PEOEPEPGCBI_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CEMKFDEJOBL_PEOEPEPGCBI_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEMKFDEJOBL_PEOEPEPGCBI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
