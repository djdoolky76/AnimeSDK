#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CBAMBDNECKB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15E3EA50)
#define CBAMBDNECKB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15E3E920)
#define CBAMBDNECKB__CTOR_OFFSET UNITYSDK_OFFSET(0x15E3EA40)

inline static constexpr unsigned int CBAMBDNECKB_TypeDefinitionIndex = 87214;

class CBAMBDNECKB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KCOAMMGFIAG; // 0x18
	::UnityEngine::RectTransform* BKEEGACCCGE; // 0x20
	::JCDKDPFBJEG* KOJDKOGNOCA; // 0x28
	::UnityEngine::RectTransform* HMBCKNGNGHA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBAMBDNECKB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBAMBDNECKB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBAMBDNECKB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
