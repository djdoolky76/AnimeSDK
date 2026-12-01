#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define GHBBGLFONCF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x117024A0)
#define GHBBGLFONCF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x117023A0)
#define GHBBGLFONCF__CTOR_OFFSET UNITYSDK_OFFSET(0x11702490)

inline static constexpr unsigned int GHBBGLFONCF_TypeDefinitionIndex = 44113;

class GHBBGLFONCF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HGEKNBHBJLE; // 0x18
	::UnityEngine::RectTransform* GHLLILLPCIC; // 0x20
	::UnityEngine::RectTransform* PAHMMOMNIFE; // 0x28
	::UnityEngine::RectTransform* MFIGGEJGNLJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHBBGLFONCF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GHBBGLFONCF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GHBBGLFONCF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
