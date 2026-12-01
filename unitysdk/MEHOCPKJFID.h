#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UICinemaOngoingTipsWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define MEHOCPKJFID_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15DC65A0)
#define MEHOCPKJFID_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15DC64A0)
#define MEHOCPKJFID_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15DC6200)
#define MEHOCPKJFID__CTOR_OFFSET UNITYSDK_OFFSET(0x15DC6590)

inline static constexpr unsigned int MEHOCPKJFID_TypeDefinitionIndex = 46584;

class MEHOCPKJFID : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UICinemaOngoingTipsWidgetController*>* EGGFHIOOHNE; // 0x18
	::UnityEngine::RectTransform* EKIJANNMEGC; // 0x20
	::EBCLJGKEICM* IKGKPLBKEGN; // 0x28
	::UnityEngine::RectTransform* MBFOEEDPPHD; // 0x30
	::UnityEngine::RectTransform* IKANPENLPKK; // 0x38
	::UnityEngine::CanvasGroup* BLMFECLKKOJ; // 0x40
	::EBCLJGKEICM* BCNODCMCKGM; // 0x48
	::FBHGBBPGIDE* FIKFMAHJFEJ; // 0x50
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x58
	::UnityEngine::RectTransform* KAJKICPIDLP; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHOCPKJFID__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEHOCPKJFID_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEHOCPKJFID_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHOCPKJFID_OOMHGIGLFKE_OFFSET))(this);
	}
};
