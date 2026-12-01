#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PBNPCKJDKAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17A59950)
#define PBNPCKJDKAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17A597F0)
#define PBNPCKJDKAC__CTOR_OFFSET UNITYSDK_OFFSET(0x17A59940)

inline static constexpr unsigned int PBNPCKJDKAC_TypeDefinitionIndex = 61710;

class PBNPCKJDKAC : public ::NCDBOLPGMJP
{
public:
	::ShaderAniHelp* JDDJDEBOAKP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JMLGDPNOLKH; // 0x20
	::UnityEngine::RectTransform* LBGCDBFLKED; // 0x28
	::UnityEngine::RectTransform* KNFLKJANNED; // 0x30
	::UnityEngine::RectTransform* MFMDCGKLJAC; // 0x38
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x40
	::UnityEngine::RectTransform* KOOIFFOLDEO; // 0x48
	::UnityEngine::RectTransform* DKPJPAIKNJB; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNPCKJDKAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBNPCKJDKAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBNPCKJDKAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
