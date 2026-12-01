#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define EJJGIKLHGAE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19F37280)
#define EJJGIKLHGAE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19F371F0)
#define EJJGIKLHGAE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19F37070)
#define EJJGIKLHGAE__CTOR_OFFSET UNITYSDK_OFFSET(0x19F37270)

inline static constexpr unsigned int EJJGIKLHGAE_TypeDefinitionIndex = 68243;

class EJJGIKLHGAE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PBKHADMMBNJ; // 0x18
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x20
	::UnityEngine::RectTransform* KMPPKHPBMEB; // 0x28
	::UnityEngine::CanvasGroup* LFMDDJLEHLG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJGIKLHGAE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJJGIKLHGAE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJJGIKLHGAE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJGIKLHGAE_OOMHGIGLFKE_OFFSET))(this);
	}
};
