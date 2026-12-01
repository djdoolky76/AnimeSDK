#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JEEPJOKINEA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19ED4EF0)
#define JEEPJOKINEA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19ED4E20)
#define JEEPJOKINEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19ED4C80)
#define JEEPJOKINEA__CTOR_OFFSET UNITYSDK_OFFSET(0x19ED4EE0)

inline static constexpr unsigned int JEEPJOKINEA_TypeDefinitionIndex = 84873;

class JEEPJOKINEA : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* HHOAHBFGAOF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0x20
	::EBCLJGKEICM* IONDFHEJMDK; // 0x28
	::UnityEngine::UI::Extension::UITimeWidget* JEKBJEMBHAL; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPJOKINEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEEPJOKINEA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEEPJOKINEA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPJOKINEA_OOMHGIGLFKE_OFFSET))(this);
	}
};
