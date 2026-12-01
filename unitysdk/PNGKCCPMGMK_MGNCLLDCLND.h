#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PNGKCCPMGMK_MGNCLLDCLND_ALJLFJGOPPD_OFFSET UNITYSDK_OFFSET(0x1F95EA40)
#define PNGKCCPMGMK_MGNCLLDCLND_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x1F95EA30)
#define PNGKCCPMGMK_MGNCLLDCLND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1F95EA50)
#define PNGKCCPMGMK_MGNCLLDCLND_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1F95EB00)
#define PNGKCCPMGMK_MGNCLLDCLND_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x1F95EAF0)
#define PNGKCCPMGMK_MGNCLLDCLND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1F95E970)
#define PNGKCCPMGMK_MGNCLLDCLND__CTOR_OFFSET UNITYSDK_OFFSET(0x1F95EA20)

inline static constexpr unsigned int PNGKCCPMGMK_MGNCLLDCLND_TypeDefinitionIndex = 89735;

class PNGKCCPMGMK_MGNCLLDCLND : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _KCBLODJFADE_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGKCCPMGMK_MGNCLLDCLND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNGKCCPMGMK_MGNCLLDCLND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PNGKCCPMGMK_MGNCLLDCLND_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ALJLFJGOPPD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PNGKCCPMGMK_MGNCLLDCLND_ALJLFJGOPPD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNGKCCPMGMK_MGNCLLDCLND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* NGFMABNNJNM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGKCCPMGMK_MGNCLLDCLND_NGFMABNNJNM_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGKCCPMGMK_MGNCLLDCLND_KKEIOLLBCJM_OFFSET))(this);
	}
};
