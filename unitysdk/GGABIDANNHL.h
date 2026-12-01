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

#define GGABIDANNHL_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x1C633C20)
#define GGABIDANNHL_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x1C633AE0)
#define GGABIDANNHL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C633B80)
#define GGABIDANNHL_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x1C633DC0)
#define GGABIDANNHL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C633A50)
#define GGABIDANNHL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C6338A0)
#define GGABIDANNHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C633AD0)

inline static constexpr unsigned int GGABIDANNHL_TypeDefinitionIndex = 90575;

class GGABIDANNHL : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::UnityEngine::RectTransform* DJMEHFPIKAO; // 0x20
	::UnityEngine::CanvasGroup* FIKFMAHJFEJ; // 0x28
	::UnityEngine::Transform* BIKNCDAHJNO; // 0x30
	::MoleMole::UIQuestionsAnswerConfigMono* LJCBHDIOOEK; // 0x38
	::UnityEngine::RectTransform* LEDCAKBDBFN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGABIDANNHL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGABIDANNHL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN(::DANFOCKNJNC* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::DANFOCKNJNC*))((::PBYTE)hIl2Cpp + GGABIDANNHL_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGABIDANNHL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGABIDANNHL_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::GGABIDANNHL* DPIIFIMLLKN_1(::DANFOCKNJNC* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::GGABIDANNHL*(*)(::DANFOCKNJNC*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGABIDANNHL_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGABIDANNHL_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}
};
