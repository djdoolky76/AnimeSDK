#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define OAIPFCPOCBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xC950410)
#define OAIPFCPOCBA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xC950360)
#define OAIPFCPOCBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xC9501B0)
#define OAIPFCPOCBA__CTOR_OFFSET UNITYSDK_OFFSET(0xC950400)

inline static constexpr unsigned int OAIPFCPOCBA_TypeDefinitionIndex = 96839;

class OAIPFCPOCBA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x18
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x20
	::EBCLJGKEICM* JKEHFBCPHID; // 0x28
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAIPFCPOCBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OAIPFCPOCBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAIPFCPOCBA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OAIPFCPOCBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
