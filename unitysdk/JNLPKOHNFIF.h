#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JNLPKOHNFIF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A0B7A50)
#define JNLPKOHNFIF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A0B79C0)
#define JNLPKOHNFIF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A0B77F0)
#define JNLPKOHNFIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B7A40)

inline static constexpr unsigned int JNLPKOHNFIF_TypeDefinitionIndex = 73844;

class JNLPKOHNFIF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::EBCLJGKEICM* JDMEGEMFAHG; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::JCDKDPFBJEG* CEGIPMGNKMJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OLKMALAELMA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLPKOHNFIF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNLPKOHNFIF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNLPKOHNFIF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLPKOHNFIF_OOMHGIGLFKE_OFFSET))(this);
	}
};
