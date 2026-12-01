#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define HMMMCCAAEOK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15C0B780)
#define HMMMCCAAEOK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15C0B6F0)
#define HMMMCCAAEOK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15C0B4C0)
#define HMMMCCAAEOK__CTOR_OFFSET UNITYSDK_OFFSET(0x15C0B770)

inline static constexpr unsigned int HMMMCCAAEOK_TypeDefinitionIndex = 90994;

class HMMMCCAAEOK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::RectTransform* EFHNJKHDBHP; // 0x20
	::UnityEngine::Transform* OMBMANPAPPJ; // 0x28
	::UnityEngine::RectTransform* HHFFGLKBECG; // 0x30
	::UnityEngine::RectTransform* OAAGPDLCICJ; // 0x38
	::BAMNBJMCMFE* JDOGHNBBMJO; // 0x40
	::UnityEngine::Transform* LPFOCMOANMI; // 0x48
	::UnityEngine::RectTransform* LNGAJBOIKJE; // 0x50
	::UnityEngine::RectTransform* OEDGAODKAJI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMMCCAAEOK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMMMCCAAEOK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMMMCCAAEOK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMMCCAAEOK_OOMHGIGLFKE_OFFSET))(this);
	}
};
