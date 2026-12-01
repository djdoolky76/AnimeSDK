#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PNJGBIGFIJI_CDOFJDMNEFI_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x16614290)
#define PNJGBIGFIJI_CDOFJDMNEFI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166142B0)
#define PNJGBIGFIJI_CDOFJDMNEFI_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x166142A0)
#define PNJGBIGFIJI_CDOFJDMNEFI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166141F0)
#define PNJGBIGFIJI_CDOFJDMNEFI__CTOR_OFFSET UNITYSDK_OFFSET(0x16614280)

inline static constexpr unsigned int PNJGBIGFIJI_CDOFJDMNEFI_TypeDefinitionIndex = 39566;

class PNJGBIGFIJI_CDOFJDMNEFI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJGBIGFIJI_CDOFJDMNEFI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNJGBIGFIJI_CDOFJDMNEFI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PNJGBIGFIJI_CDOFJDMNEFI_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJGBIGFIJI_CDOFJDMNEFI_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNJGBIGFIJI_CDOFJDMNEFI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
