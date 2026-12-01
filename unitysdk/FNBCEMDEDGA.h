#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define FNBCEMDEDGA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17EE38A0)
#define FNBCEMDEDGA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17EE37D0)
#define FNBCEMDEDGA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17EE3630)
#define FNBCEMDEDGA__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE3890)

inline static constexpr unsigned int FNBCEMDEDGA_TypeDefinitionIndex = 75455;

class FNBCEMDEDGA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x30
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBCEMDEDGA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNBCEMDEDGA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBCEMDEDGA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNBCEMDEDGA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
