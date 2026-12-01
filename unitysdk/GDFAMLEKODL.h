#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define GDFAMLEKODL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16070120)
#define GDFAMLEKODL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16070080)
#define GDFAMLEKODL__CTOR_OFFSET UNITYSDK_OFFSET(0x16070110)

inline static constexpr unsigned int GDFAMLEKODL_TypeDefinitionIndex = 59995;

class GDFAMLEKODL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JLKCGMDMGHN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFAMLEKODL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDFAMLEKODL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDFAMLEKODL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
