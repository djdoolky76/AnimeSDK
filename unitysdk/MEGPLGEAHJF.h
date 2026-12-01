#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class FBHGBBPGIDE;
class JACMEPJPLLF;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGuideItemConfig; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MEGPLGEAHJF_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x1D97C660)
#define MEGPLGEAHJF_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x1D97C3B0)
#define MEGPLGEAHJF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D97C5C0)
#define MEGPLGEAHJF_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x1D97C490)
#define MEGPLGEAHJF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D97C320)
#define MEGPLGEAHJF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D97C0C0)
#define MEGPLGEAHJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D97C3A0)

inline static constexpr unsigned int MEGPLGEAHJF_TypeDefinitionIndex = 40380;

class MEGPLGEAHJF : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::JCDKDPFBJEG* GCOKMDCEKNE; // 0x18
	::UnityEngine::CanvasGroup* HEDEOMKMHJP; // 0x20
	::UnityEngine::RectTransform* IPHHCANBEHE; // 0x28
	::FBHGBBPGIDE* ECPFLHPBJCJ; // 0x30
	::UnityEngine::Transform* IIHOFFJBKMF; // 0x38
	::JCDKDPFBJEG* DJIKCNHOJJC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* JELFLFKBJNH; // 0x48
	::UnityEngine::RectTransform* CEDHKPOKMKM; // 0x50
	::MoleMole::MonoGuideItemConfig* HBJOMBHDEDL; // 0x58
	::UnityEngine::RectTransform* LPFMAJODABO; // 0x60
	::UnityEngine::UI::Text* ILMGFJCFNOC; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGPLGEAHJF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEGPLGEAHJF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN(::JACMEPJPLLF* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::JACMEPJPLLF*))((::PBYTE)hIl2Cpp + MEGPLGEAHJF_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEGPLGEAHJF_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGPLGEAHJF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEGPLGEAHJF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::MEGPLGEAHJF* DPIIFIMLLKN_1(::JACMEPJPLLF* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::MEGPLGEAHJF*(*)(::JACMEPJPLLF*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEGPLGEAHJF_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}
};
