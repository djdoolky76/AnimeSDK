#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIQuestionsAnswerConfigMono; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define DANFOCKNJNC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x191E56A0)
#define DANFOCKNJNC_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x191E5740)
#define DANFOCKNJNC_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x191E55E0)
#define DANFOCKNJNC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x191E5520)
#define DANFOCKNJNC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x191E5370)
#define DANFOCKNJNC__CTOR_OFFSET UNITYSDK_OFFSET(0x191E5690)

inline static constexpr unsigned int DANFOCKNJNC_TypeDefinitionIndex = 50305;

class DANFOCKNJNC : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::UnityEngine::RectTransform* DJMEHFPIKAO; // 0x20
	::UnityEngine::CanvasGroup* FIKFMAHJFEJ; // 0x28
	::MoleMole::UIQuestionsAnswerConfigMono* LJCBHDIOOEK; // 0x30
	::UnityEngine::RectTransform* LEDCAKBDBFN; // 0x38
	::UnityEngine::Transform* BIKNCDAHJNO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DANFOCKNJNC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DANFOCKNJNC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + DANFOCKNJNC_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DANFOCKNJNC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + DANFOCKNJNC_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DANFOCKNJNC_OOMHGIGLFKE_OFFSET))(this);
	}
};
