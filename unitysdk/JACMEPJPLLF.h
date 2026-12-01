#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGuideItemConfig; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JACMEPJPLLF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1624CB60)
#define JACMEPJPLLF_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x1624CAC0)
#define JACMEPJPLLF_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x1624CA40)
#define JACMEPJPLLF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1624C9A0)
#define JACMEPJPLLF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1624C6A0)
#define JACMEPJPLLF__CTOR_OFFSET UNITYSDK_OFFSET(0x1624CAB0)

inline static constexpr unsigned int JACMEPJPLLF_TypeDefinitionIndex = 94759;

class JACMEPJPLLF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* INPJOBHPGIC; // 0x18
	::UnityEngine::CanvasGroup* HEDEOMKMHJP; // 0x20
	::JCDKDPFBJEG* GCOKMDCEKNE; // 0x28
	::JCDKDPFBJEG* LAKMEIFFHLI; // 0x30
	::FBHGBBPGIDE* ECPFLHPBJCJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JELFLFKBJNH; // 0x40
	::MoleMole::MonoGuideItemConfig* HBJOMBHDEDL; // 0x48
	::UnityEngine::UI::Text* ILMGFJCFNOC; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* ELKGCADMFEG; // 0x58
	::UnityEngine::RectTransform* LPFMAJODABO; // 0x60
	::UnityEngine::GameObject* MDBKAPMJEML; // 0x68
	::UnityEngine::Transform* IIHOFFJBKMF; // 0x70
	::UnityEngine::RectTransform* IPHHCANBEHE; // 0x78
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x80
	::UnityEngine::RectTransform* CEDHKPOKMKM; // 0x88
	::JCDKDPFBJEG* DJIKCNHOJJC; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JACMEPJPLLF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JACMEPJPLLF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + JACMEPJPLLF_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JACMEPJPLLF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + JACMEPJPLLF_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JACMEPJPLLF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
