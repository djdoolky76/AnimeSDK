#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MKDCCJJHLGJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13DE4070)
#define MKDCCJJHLGJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13DE3FE0)
#define MKDCCJJHLGJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13DE3DC0)
#define MKDCCJJHLGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13DE4060)

inline static constexpr unsigned int MKDCCJJHLGJ_TypeDefinitionIndex = 87324;

class MKDCCJJHLGJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CBNABJEMEML; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JKBMNAAADKD; // 0x20
	::UnityEngine::Transform* NPEEALPDHCC; // 0x28
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x30
	::JCDKDPFBJEG* NBPGOKIILAN; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x40
	::MoleMole::MonoInputKey* DHCJFKBPGFD; // 0x48
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDCCJJHLGJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKDCCJJHLGJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKDCCJJHLGJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDCCJJHLGJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
