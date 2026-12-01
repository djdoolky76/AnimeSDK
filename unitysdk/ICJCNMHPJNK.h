#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class RawImage; }

#define ICJCNMHPJNK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C731890)
#define ICJCNMHPJNK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C7317F0)
#define ICJCNMHPJNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C731880)

inline static constexpr unsigned int ICJCNMHPJNK_TypeDefinitionIndex = 80485;

class ICJCNMHPJNK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::RawImage* PIMANALKLIF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJCNMHPJNK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICJCNMHPJNK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICJCNMHPJNK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
