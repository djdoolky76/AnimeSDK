#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define KHIDDIAMPHG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C409F10)
#define KHIDDIAMPHG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C409D90)
#define KHIDDIAMPHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C409A90)
#define KHIDDIAMPHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C409F00)

inline static constexpr unsigned int KHIDDIAMPHG_TypeDefinitionIndex = 69946;

class KHIDDIAMPHG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LGEJHCGLMEK; // 0x18
	::EBCLJGKEICM* AIEMPHBABCM; // 0x20
	::MoleMole::MonoInputKey* LGPODLBMKPM; // 0x28
	::MoleMole::MonoInputKey* KPGNDCLLFLL; // 0x30
	::UnityEngine::CanvasGroup* MOCPCJELJIL; // 0x38
	::UnityEngine::Animation* NENAKEFNIAO; // 0x40
	::EBCLJGKEICM* EFFNPFGKINI; // 0x48
	::UnityEngine::Animation* GCNFEPHOFJF; // 0x50
	::EBCLJGKEICM* LJNJLBAILFO; // 0x58
	::UnityEngine::RectTransform* KOOIFFOLDEO; // 0x60
	::EBCLJGKEICM* FBABGCKMFGG; // 0x68
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x70
	::UnityEngine::RectTransform* CEPHMPGDHPN; // 0x78
	::EBCLJGKEICM* MMLFGFBKFPC; // 0x80
	::EFDJPODAPIJ* FGFELEDKGFI; // 0x88
	::UnityEngine::RectTransform* JJFEHAOCMIE; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIDDIAMPHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHIDDIAMPHG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIDDIAMPHG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHIDDIAMPHG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
