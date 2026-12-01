#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define JPEEGKCCGGM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19EEF5E0)
#define JPEEGKCCGGM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19EEF4C0)
#define JPEEGKCCGGM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19EEF220)
#define JPEEGKCCGGM__CTOR_OFFSET UNITYSDK_OFFSET(0x19EEF5D0)

inline static constexpr unsigned int JPEEGKCCGGM_TypeDefinitionIndex = 74446;

class JPEEGKCCGGM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x18
	::FBHGBBPGIDE* IPADACHJGMN; // 0x20
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x28
	::EBCLJGKEICM* JKEHFBCPHID; // 0x30
	::UnityEngine::RectTransform* IKJHLFBMPOM; // 0x38
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x40
	::UnityEngine::Transform* DOFFJHONBOD; // 0x48
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x50
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x58
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x60
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEEGKCCGGM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPEEGKCCGGM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPEEGKCCGGM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEEGKCCGGM_OOMHGIGLFKE_OFFSET))(this);
	}
};
