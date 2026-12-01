#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DFCDDFOEIBE_MKBNDPEIBKN_DDIHNNDPDMI_OFFSET UNITYSDK_OFFSET(0x19639290)
#define DFCDDFOEIBE_MKBNDPEIBKN_GLKNDCGBAOG_OFFSET UNITYSDK_OFFSET(0x19639360)
#define DFCDDFOEIBE_MKBNDPEIBKN_GPEMINAABLO_OFFSET UNITYSDK_OFFSET(0x196392A0)
#define DFCDDFOEIBE_MKBNDPEIBKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x196392B0)
#define DFCDDFOEIBE_MKBNDPEIBKN_OEGIKHLMMIG_OFFSET UNITYSDK_OFFSET(0x19639350)
#define DFCDDFOEIBE_MKBNDPEIBKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x196391D0)
#define DFCDDFOEIBE_MKBNDPEIBKN__CTOR_OFFSET UNITYSDK_OFFSET(0x19639280)

inline static constexpr unsigned int DFCDDFOEIBE_MKBNDPEIBKN_TypeDefinitionIndex = 53606;

class DFCDDFOEIBE_MKBNDPEIBKN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _DJNAHMGDPEH_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _NIFKANENDJF_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCDDFOEIBE_MKBNDPEIBKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFCDDFOEIBE_MKBNDPEIBKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* DDIHNNDPDMI()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCDDFOEIBE_MKBNDPEIBKN_DDIHNNDPDMI_OFFSET))(this);
	}

	::System::Void GPEMINAABLO(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + DFCDDFOEIBE_MKBNDPEIBKN_GPEMINAABLO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFCDDFOEIBE_MKBNDPEIBKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OEGIKHLMMIG()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCDDFOEIBE_MKBNDPEIBKN_OEGIKHLMMIG_OFFSET))(this);
	}

	::System::Void GLKNDCGBAOG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + DFCDDFOEIBE_MKBNDPEIBKN_GLKNDCGBAOG_OFFSET))(this, HNKPIJBBEMN);
	}
};
