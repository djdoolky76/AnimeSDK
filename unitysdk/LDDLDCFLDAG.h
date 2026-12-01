#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define LDDLDCFLDAG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x183BC9A0)
#define LDDLDCFLDAG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x183BC910)
#define LDDLDCFLDAG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x183BC7C0)
#define LDDLDCFLDAG__CTOR_OFFSET UNITYSDK_OFFSET(0x183BC990)

inline static constexpr unsigned int LDDLDCFLDAG_TypeDefinitionIndex = 87257;

class LDDLDCFLDAG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJNJLBAILFO; // 0x18
	::UnityEngine::RectTransform* OOKMLHFEHFM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDLDCFLDAG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDDLDCFLDAG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDDLDCFLDAG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDLDCFLDAG_OOMHGIGLFKE_OFFSET))(this);
	}
};
