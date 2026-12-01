#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NGGKNGBOHGO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x161AE0A0)
#define NGGKNGBOHGO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x161ADFD0)
#define NGGKNGBOHGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161ADDC0)
#define NGGKNGBOHGO__CTOR_OFFSET UNITYSDK_OFFSET(0x161AE090)

inline static constexpr unsigned int NGGKNGBOHGO_TypeDefinitionIndex = 41196;

class NGGKNGBOHGO : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::RectTransform* NPEEALPDHCC; // 0x20
	::BAMNBJMCMFE* JDOGHNBBMJO; // 0x28
	::EBCLJGKEICM* GDOAKHBMBAE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HEAOKEELCGL; // 0x38
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x40
	::EBCLJGKEICM* NDIFIHJEFJO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGKNGBOHGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGGKNGBOHGO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGKNGBOHGO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGGKNGBOHGO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
