#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define HODHPENENDP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19CEF8D0)
#define HODHPENENDP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19CEF7B0)
#define HODHPENENDP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19CEF530)
#define HODHPENENDP__CTOR_OFFSET UNITYSDK_OFFSET(0x19CEF8C0)

inline static constexpr unsigned int HODHPENENDP_TypeDefinitionIndex = 88075;

class HODHPENENDP : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* CGHMAJEFMGO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CGMDFHPMLKH; // 0x20
	::UnityEngine::RectTransform* KEDKCBKNHAO; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JNMLFBHIJJD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* FCNIDCKOOJP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* JCOPHJMELBC; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* CHLPAMLEIEM; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* GFLKMMJKKPK; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODHPENENDP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HODHPENENDP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HODHPENENDP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODHPENENDP_OOMHGIGLFKE_OFFSET))(this);
	}
};
