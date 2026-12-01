#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define EDIOFMENGFH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AC6ACA0)
#define EDIOFMENGFH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AC6ABB0)
#define EDIOFMENGFH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC6AA10)
#define EDIOFMENGFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC6AC90)

inline static constexpr unsigned int EDIOFMENGFH_TypeDefinitionIndex = 43141;

class EDIOFMENGFH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ELDKBILCGHE; // 0x18
	::MoleMole::MonoGamepadCustomList* DPGANNPCIIL; // 0x20
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x28
	::EBCLJGKEICM* KAGOIKIPMJA; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDIOFMENGFH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDIOFMENGFH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDIOFMENGFH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDIOFMENGFH_OOMHGIGLFKE_OFFSET))(this);
	}
};
