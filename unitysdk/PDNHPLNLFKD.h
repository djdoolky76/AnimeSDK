#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define PDNHPLNLFKD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x116E36D0)
#define PDNHPLNLFKD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x116E35F0)
#define PDNHPLNLFKD__CTOR_OFFSET UNITYSDK_OFFSET(0x116E36C0)

inline static constexpr unsigned int PDNHPLNLFKD_TypeDefinitionIndex = 81770;

class PDNHPLNLFKD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* MMMDHMKEKFJ; // 0x18
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x20
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDNHPLNLFKD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDNHPLNLFKD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDNHPLNLFKD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
