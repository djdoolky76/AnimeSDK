#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define JONLDHEMJGH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E4E870)
#define JONLDHEMJGH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E4E7A0)
#define JONLDHEMJGH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E4E620)
#define JONLDHEMJGH__CTOR_OFFSET UNITYSDK_OFFSET(0x17E4E860)

inline static constexpr unsigned int JONLDHEMJGH_TypeDefinitionIndex = 70260;

class JONLDHEMJGH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DDIOHNCHOFJ; // 0x18
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JONLDHEMJGH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JONLDHEMJGH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JONLDHEMJGH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JONLDHEMJGH_OOMHGIGLFKE_OFFSET))(this);
	}
};
