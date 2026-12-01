#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define DKHJIDGEGDM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17073E80)
#define DKHJIDGEGDM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17073DB0)
#define DKHJIDGEGDM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17073BC0)
#define DKHJIDGEGDM__CTOR_OFFSET UNITYSDK_OFFSET(0x17073E70)

inline static constexpr unsigned int DKHJIDGEGDM_TypeDefinitionIndex = 76931;

class DKHJIDGEGDM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x18
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x20
	::ShaderAniHelp* CCLIFPHMPAC; // 0x28
	::FBHGBBPGIDE* OAIDMNCFJEJ; // 0x30
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x38
	::EBCLJGKEICM* JKEHFBCPHID; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKHJIDGEGDM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DKHJIDGEGDM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DKHJIDGEGDM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKHJIDGEGDM_OOMHGIGLFKE_OFFSET))(this);
	}
};
