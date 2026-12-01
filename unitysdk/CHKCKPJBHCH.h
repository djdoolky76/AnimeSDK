#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoHollowGuideConfig; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define CHKCKPJBHCH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12C2ADF0)
#define CHKCKPJBHCH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12C2AD00)
#define CHKCKPJBHCH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12C2AAD0)
#define CHKCKPJBHCH__CTOR_OFFSET UNITYSDK_OFFSET(0x12C2ADE0)

inline static constexpr unsigned int CHKCKPJBHCH_TypeDefinitionIndex = 58083;

class CHKCKPJBHCH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ECPFLHPBJCJ; // 0x18
	::UnityEngine::RectTransform* LPFMAJODABO; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::UnityEngine::CanvasGroup* HEDEOMKMHJP; // 0x30
	::MoleMole::MonoHollowGuideConfig* LJCBHDIOOEK; // 0x38
	::UnityEngine::Animation* DJIKCNHOJJC; // 0x40
	::UnityEngine::RectTransform* CEDHKPOKMKM; // 0x48
	::UnityEngine::RectTransform* IPHHCANBEHE; // 0x50
	::UnityEngine::Animation* GCOKMDCEKNE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKCKPJBHCH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHKCKPJBHCH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHKCKPJBHCH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKCKPJBHCH_OOMHGIGLFKE_OFFSET))(this);
	}
};
