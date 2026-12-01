#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define IEHHCHDAEBI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A2D0D0)
#define IEHHCHDAEBI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A2D000)
#define IEHHCHDAEBI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A2CE60)
#define IEHHCHDAEBI__CTOR_OFFSET UNITYSDK_OFFSET(0x18A2D0C0)

inline static constexpr unsigned int IEHHCHDAEBI_TypeDefinitionIndex = 71230;

class IEHHCHDAEBI : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* HHOAHBFGAOF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* JEKBJEMBHAL; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::EBCLJGKEICM* IONDFHEJMDK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHHCHDAEBI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEHHCHDAEBI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHHCHDAEBI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEHHCHDAEBI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
