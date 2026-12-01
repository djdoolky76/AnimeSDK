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

#define PBIGICJODKI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1440A4F0)
#define PBIGICJODKI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1440A370)
#define PBIGICJODKI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1440A070)
#define PBIGICJODKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1440A4E0)

inline static constexpr unsigned int PBIGICJODKI_TypeDefinitionIndex = 94735;

class PBIGICJODKI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJNJLBAILFO; // 0x18
	::EBCLJGKEICM* FBABGCKMFGG; // 0x20
	::EBCLJGKEICM* EFFNPFGKINI; // 0x28
	::EBCLJGKEICM* MMLFGFBKFPC; // 0x30
	::UnityEngine::RectTransform* LGEJHCGLMEK; // 0x38
	::MoleMole::MonoInputKey* KPGNDCLLFLL; // 0x40
	::UnityEngine::RectTransform* CEPHMPGDHPN; // 0x48
	::UnityEngine::RectTransform* KOOIFFOLDEO; // 0x50
	::UnityEngine::Animation* GCNFEPHOFJF; // 0x58
	::UnityEngine::Animation* NENAKEFNIAO; // 0x60
	::MoleMole::MonoInputKey* LGPODLBMKPM; // 0x68
	::EFDJPODAPIJ* FGFELEDKGFI; // 0x70
	::UnityEngine::RectTransform* JJFEHAOCMIE; // 0x78
	::UnityEngine::CanvasGroup* MOCPCJELJIL; // 0x80
	::EBCLJGKEICM* AIEMPHBABCM; // 0x88
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIGICJODKI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBIGICJODKI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIGICJODKI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBIGICJODKI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
