#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define INEAHFADABP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C15F50)
#define INEAHFADABP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C15E50)
#define INEAHFADABP__CTOR_OFFSET UNITYSDK_OFFSET(0x19C15F40)

inline static constexpr unsigned int INEAHFADABP_TypeDefinitionIndex = 55667;

class INEAHFADABP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IECMILHLJEM; // 0x18
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* APGCACNJBEK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ODLKCLANMBB; // 0x28
	::UnityEngine::RectTransform* KJGCKECGJPC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INEAHFADABP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INEAHFADABP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INEAHFADABP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
