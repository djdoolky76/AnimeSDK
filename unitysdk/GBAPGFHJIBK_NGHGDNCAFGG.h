#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GBAPGFHJIBK_NGHGDNCAFGG_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x12D74610)
#define GBAPGFHJIBK_NGHGDNCAFGG_GPDIDHEPPBG_OFFSET UNITYSDK_OFFSET(0x12D74550)
#define GBAPGFHJIBK_NGHGDNCAFGG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12D74570)
#define GBAPGFHJIBK_NGHGDNCAFGG_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x12D74620)
#define GBAPGFHJIBK_NGHGDNCAFGG_JNJMKMEJCBL_OFFSET UNITYSDK_OFFSET(0x12D74560)
#define GBAPGFHJIBK_NGHGDNCAFGG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12D74490)
#define GBAPGFHJIBK_NGHGDNCAFGG__CTOR_OFFSET UNITYSDK_OFFSET(0x12D74540)

inline static constexpr unsigned int GBAPGFHJIBK_NGHGDNCAFGG_TypeDefinitionIndex = 46152;

class GBAPGFHJIBK_NGHGDNCAFGG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* _OFGPJEKADJN_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _APONGLMJCBE_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_NGHGDNCAFGG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_NGHGDNCAFGG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void GPDIDHEPPBG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_NGHGDNCAFGG_GPDIDHEPPBG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* JNJMKMEJCBL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_NGHGDNCAFGG_JNJMKMEJCBL_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_NGHGDNCAFGG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_NGHGDNCAFGG_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Transform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_NGHGDNCAFGG_IKEEEOJDOLH_OFFSET))(this);
	}
};
