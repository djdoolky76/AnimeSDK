#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class DANFOCKNJNC;
class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIQuestionsAnswerConfigMono; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define GBBKJCDBKJH_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x1BFE6B40)
#define GBBKJCDBKJH_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x1BFE6990)
#define GBBKJCDBKJH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BFE68F0)
#define GBBKJCDBKJH_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x1BFE67C0)
#define GBBKJCDBKJH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1BFE6730)
#define GBBKJCDBKJH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BFE6580)
#define GBBKJCDBKJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFE67B0)

inline static constexpr unsigned int GBBKJCDBKJH_TypeDefinitionIndex = 77499;

class GBBKJCDBKJH : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::MoleMole::UIQuestionsAnswerConfigMono* LJCBHDIOOEK; // 0x20
	::UnityEngine::CanvasGroup* FIKFMAHJFEJ; // 0x28
	::UnityEngine::Transform* BIKNCDAHJNO; // 0x30
	::UnityEngine::RectTransform* LEDCAKBDBFN; // 0x38
	::UnityEngine::RectTransform* DJMEHFPIKAO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBKJCDBKJH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBBKJCDBKJH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBKJCDBKJH_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBBKJCDBKJH_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBBKJCDBKJH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::GBBKJCDBKJH* DPIIFIMLLKN(::DANFOCKNJNC* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::GBBKJCDBKJH*(*)(::DANFOCKNJNC*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBBKJCDBKJH_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN_1(::DANFOCKNJNC* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::DANFOCKNJNC*))((::PBYTE)hIl2Cpp + GBBKJCDBKJH_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}
};
