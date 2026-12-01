#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ONOEFIOFDKM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x148C6640)
#define ONOEFIOFDKM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x148C6530)
#define ONOEFIOFDKM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x148C62E0)
#define ONOEFIOFDKM__CTOR_OFFSET UNITYSDK_OFFSET(0x148C6630)

inline static constexpr unsigned int ONOEFIOFDKM_TypeDefinitionIndex = 88639;

class ONOEFIOFDKM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x18
	::FBHGBBPGIDE* NLALCJEKBLJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MHPEPJJMDFO; // 0x28
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x30
	::UnityEngine::RectTransform* GFBKFKCOMCH; // 0x38
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x40
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* AMNIIEDOGCN; // 0x50
	::UnityEngine::GameObject* NDMHCIHKCEB; // 0x58
	::UnityEngine::Animation* NJHBKCGHBMO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONOEFIOFDKM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONOEFIOFDKM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONOEFIOFDKM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONOEFIOFDKM_OOMHGIGLFKE_OFFSET))(this);
	}
};
