#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIOngoingTipsWidgetController; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define MFNAGEAPMPC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DDBDD0)
#define MFNAGEAPMPC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DDBD00)
#define MFNAGEAPMPC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DDBAE0)
#define MFNAGEAPMPC__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDBDC0)

inline static constexpr unsigned int MFNAGEAPMPC_TypeDefinitionIndex = 92354;

class MFNAGEAPMPC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MBFOEEDPPHD; // 0x18
	::UnityEngine::CanvasGroup* BLMFECLKKOJ; // 0x20
	::UnityEngine::RectTransform* KAJKICPIDLP; // 0x28
	::EBCLJGKEICM* BCNODCMCKGM; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIOngoingTipsWidgetController*>* EGGFHIOOHNE; // 0x38
	::UnityEngine::RectTransform* IKANPENLPKK; // 0x40
	::UnityEngine::RectTransform* EKIJANNMEGC; // 0x48
	::EBCLJGKEICM* IKGKPLBKEGN; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNAGEAPMPC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFNAGEAPMPC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFNAGEAPMPC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNAGEAPMPC_OOMHGIGLFKE_OFFSET))(this);
	}
};
