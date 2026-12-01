#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define BIEMLILCKBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x114E7B60)
#define BIEMLILCKBK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x114E7A90)
#define BIEMLILCKBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x114E7920)
#define BIEMLILCKBK__CTOR_OFFSET UNITYSDK_OFFSET(0x114E7B50)

inline static constexpr unsigned int BIEMLILCKBK_TypeDefinitionIndex = 39326;

class BIEMLILCKBK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x20
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEMLILCKBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIEMLILCKBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIEMLILCKBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEMLILCKBK_OOMHGIGLFKE_OFFSET))(this);
	}
};
