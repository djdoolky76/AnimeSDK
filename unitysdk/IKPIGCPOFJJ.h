#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define IKPIGCPOFJJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146FA140)
#define IKPIGCPOFJJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146FA070)
#define IKPIGCPOFJJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146F9ED0)
#define IKPIGCPOFJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x146FA130)

inline static constexpr unsigned int IKPIGCPOFJJ_TypeDefinitionIndex = 67650;

class IKPIGCPOFJJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x18
	::UnityEngine::Transform* PBIJLMPGGKM; // 0x20
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x28
	::UnityEngine::Transform* ONICIMCHOOM; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKPIGCPOFJJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKPIGCPOFJJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKPIGCPOFJJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKPIGCPOFJJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
