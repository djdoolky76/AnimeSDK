#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JDIBHPKAOBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14D8C630)
#define JDIBHPKAOBL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14D8C580)
#define JDIBHPKAOBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D8C3D0)
#define JDIBHPKAOBL__CTOR_OFFSET UNITYSDK_OFFSET(0x14D8C620)

inline static constexpr unsigned int JDIBHPKAOBL_TypeDefinitionIndex = 55764;

class JDIBHPKAOBL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ALDMBJCDGAO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MCOFJAAHDAN; // 0x20
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x28
	::FBHGBBPGIDE* PJLKCNMJPMH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIBHPKAOBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDIBHPKAOBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDIBHPKAOBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIBHPKAOBL_OOMHGIGLFKE_OFFSET))(this);
	}
};
