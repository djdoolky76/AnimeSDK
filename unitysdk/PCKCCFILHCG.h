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

#define PCKCCFILHCG_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x1B8B0400)
#define PCKCCFILHCG_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x1B8B0260)
#define PCKCCFILHCG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B8B04A0)
#define PCKCCFILHCG_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x1B8B0130)
#define PCKCCFILHCG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B8B00A0)
#define PCKCCFILHCG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B8AFEF0)
#define PCKCCFILHCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8B0120)

inline static constexpr unsigned int PCKCCFILHCG_TypeDefinitionIndex = 47896;

class PCKCCFILHCG : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::RectTransform* LEDCAKBDBFN; // 0x18
	::UnityEngine::Transform* BIKNCDAHJNO; // 0x20
	::MoleMole::UIQuestionsAnswerConfigMono* LJCBHDIOOEK; // 0x28
	::UnityEngine::CanvasGroup* FIKFMAHJFEJ; // 0x30
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x38
	::UnityEngine::RectTransform* DJMEHFPIKAO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKCCFILHCG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCKCCFILHCG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCKCCFILHCG_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	static ::PCKCCFILHCG* DPIIFIMLLKN(::DANFOCKNJNC* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::PCKCCFILHCG*(*)(::DANFOCKNJNC*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCKCCFILHCG_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCKCCFILHCG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DPIIFIMLLKN_1(::DANFOCKNJNC* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::DANFOCKNJNC*))((::PBYTE)hIl2Cpp + PCKCCFILHCG_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKCCFILHCG_OOMHGIGLFKE_OFFSET))(this);
	}
};
