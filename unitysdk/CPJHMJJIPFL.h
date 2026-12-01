#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define CPJHMJJIPFL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B77A90)
#define CPJHMJJIPFL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18B77A00)
#define CPJHMJJIPFL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B77900)
#define CPJHMJJIPFL__CTOR_OFFSET UNITYSDK_OFFSET(0x18B77A80)

inline static constexpr unsigned int CPJHMJJIPFL_TypeDefinitionIndex = 58812;

class CPJHMJJIPFL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPJHMJJIPFL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPJHMJJIPFL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPJHMJJIPFL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPJHMJJIPFL_OOMHGIGLFKE_OFFSET))(this);
	}
};
