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

#define BDCLBJOLMEE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17DC6E00)
#define BDCLBJOLMEE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17DC6CE0)
#define BDCLBJOLMEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DC6A40)
#define BDCLBJOLMEE__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC6DF0)

inline static constexpr unsigned int BDCLBJOLMEE_TypeDefinitionIndex = 85539;

class BDCLBJOLMEE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x18
	::UnityEngine::RectTransform* IKJHLFBMPOM; // 0x20
	::UnityEngine::Transform* DOFFJHONBOD; // 0x28
	::FBHGBBPGIDE* IPADACHJGMN; // 0x30
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x38
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x40
	::EBCLJGKEICM* JKEHFBCPHID; // 0x48
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x50
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x58
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x60
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDCLBJOLMEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDCLBJOLMEE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDCLBJOLMEE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDCLBJOLMEE_OOMHGIGLFKE_OFFSET))(this);
	}
};
