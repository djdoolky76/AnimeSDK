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
namespace UnityEngine { class Transform; }

#define BBMIHANDNPI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17DC1040)
#define BBMIHANDNPI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17DC0EC0)
#define BBMIHANDNPI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DC0BC0)
#define BBMIHANDNPI__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC1030)

inline static constexpr unsigned int BBMIHANDNPI_TypeDefinitionIndex = 42483;

class BBMIHANDNPI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* EFFNPFGKINI; // 0x18
	::EBCLJGKEICM* AIEMPHBABCM; // 0x20
	::UnityEngine::RectTransform* LGEJHCGLMEK; // 0x28
	::MoleMole::MonoInputKey* LGPODLBMKPM; // 0x30
	::EBCLJGKEICM* MMLFGFBKFPC; // 0x38
	::UnityEngine::Animation* GCNFEPHOFJF; // 0x40
	::UnityEngine::RectTransform* JJFEHAOCMIE; // 0x48
	::EBCLJGKEICM* LJNJLBAILFO; // 0x50
	::UnityEngine::Animation* NENAKEFNIAO; // 0x58
	::EBCLJGKEICM* FBABGCKMFGG; // 0x60
	::EFDJPODAPIJ* FGFELEDKGFI; // 0x68
	::UnityEngine::RectTransform* KOOIFFOLDEO; // 0x70
	::UnityEngine::CanvasGroup* MOCPCJELJIL; // 0x78
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x80
	::UnityEngine::Transform* MHKGGEHNNDA; // 0x88
	::UnityEngine::RectTransform* CEPHMPGDHPN; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMIHANDNPI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBMIHANDNPI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMIHANDNPI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBMIHANDNPI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
