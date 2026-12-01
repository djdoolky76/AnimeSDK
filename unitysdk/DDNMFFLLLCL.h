#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define DDNMFFLLLCL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142F3AD0)
#define DDNMFFLLLCL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142F39F0)
#define DDNMFFLLLCL__CTOR_OFFSET UNITYSDK_OFFSET(0x142F3AC0)

inline static constexpr unsigned int DDNMFFLLLCL_TypeDefinitionIndex = 83187;

class DDNMFFLLLCL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* OHBNOHKEEDF; // 0x18
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x20
	::UnityEngine::CanvasGroup* BKHDEKBLBPM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNMFFLLLCL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDNMFFLLLCL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDNMFFLLLCL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
