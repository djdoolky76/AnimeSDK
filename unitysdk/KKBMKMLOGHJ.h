#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define KKBMKMLOGHJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B6FCA0)
#define KKBMKMLOGHJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B6FBF0)
#define KKBMKMLOGHJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B6FA80)
#define KKBMKMLOGHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B6FC90)

inline static constexpr unsigned int KKBMKMLOGHJ_TypeDefinitionIndex = 43232;

class KKBMKMLOGHJ : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HOCMJLDGABO; // 0x18
	::FBHGBBPGIDE* KDBJGIKJPMG; // 0x20
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBMKMLOGHJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKBMKMLOGHJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKBMKMLOGHJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBMKMLOGHJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
