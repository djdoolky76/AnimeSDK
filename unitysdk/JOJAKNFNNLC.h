#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define JOJAKNFNNLC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C3F5D80)
#define JOJAKNFNNLC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C3F5CF0)
#define JOJAKNFNNLC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C3F5AE0)
#define JOJAKNFNNLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3F5D70)

inline static constexpr unsigned int JOJAKNFNNLC_TypeDefinitionIndex = 50673;

class JOJAKNFNNLC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* FINAOBHHFBA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::JCDKDPFBJEG* NMNFCLMMOND; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EGINCEPJNJH; // 0x30
	::UnityEngine::GameObject* EFMFADHNKFD; // 0x38
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x40
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x48
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOJAKNFNNLC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JOJAKNFNNLC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOJAKNFNNLC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JOJAKNFNNLC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
