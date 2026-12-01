#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PIKMJLCPIPF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192BA9E0)
#define PIKMJLCPIPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192BA900)
#define PIKMJLCPIPF__CTOR_OFFSET UNITYSDK_OFFSET(0x192BA9D0)

inline static constexpr unsigned int PIKMJLCPIPF_TypeDefinitionIndex = 73350;

class PIKMJLCPIPF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* GFANNIFCJMA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::RectTransform* DHMAAMIFIIH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIKMJLCPIPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIKMJLCPIPF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIKMJLCPIPF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
