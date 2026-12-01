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

#define MGJLPCADMKE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x159B8530)
#define MGJLPCADMKE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x159B84A0)
#define MGJLPCADMKE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x159B8280)
#define MGJLPCADMKE__CTOR_OFFSET UNITYSDK_OFFSET(0x159B8520)

inline static constexpr unsigned int MGJLPCADMKE_TypeDefinitionIndex = 76784;

class MGJLPCADMKE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* NPEEALPDHCC; // 0x18
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::JCDKDPFBJEG* NBPGOKIILAN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JKBMNAAADKD; // 0x38
	::MoleMole::MonoInputKey* DHCJFKBPGFD; // 0x40
	::UnityEngine::RectTransform* CBNABJEMEML; // 0x48
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJLPCADMKE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGJLPCADMKE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGJLPCADMKE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJLPCADMKE_OOMHGIGLFKE_OFFSET))(this);
	}
};
