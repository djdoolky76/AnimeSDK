#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define PCDGLDFMJEB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C187860)
#define PCDGLDFMJEB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C187740)
#define PCDGLDFMJEB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C187470)
#define PCDGLDFMJEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C187850)

inline static constexpr unsigned int PCDGLDFMJEB_TypeDefinitionIndex = 78938;

class PCDGLDFMJEB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* MOCPCJELJIL; // 0x18
	::JCDKDPFBJEG* GCNFEPHOFJF; // 0x20
	::JCDKDPFBJEG* PECNIIPGNBM; // 0x28
	::UnityEngine::RectTransform* JJFEHAOCMIE; // 0x30
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x38
	::EFDJPODAPIJ* FGFELEDKGFI; // 0x40
	::EBCLJGKEICM* IONDFHEJMDK; // 0x48
	::EBCLJGKEICM* LJNJLBAILFO; // 0x50
	::EBCLJGKEICM* EFFNPFGKINI; // 0x58
	::EBCLJGKEICM* MMLFGFBKFPC; // 0x60
	::UnityEngine::RectTransform* KOOIFFOLDEO; // 0x68
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCDGLDFMJEB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCDGLDFMJEB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCDGLDFMJEB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCDGLDFMJEB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
