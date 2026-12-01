#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define OMMIBLCLHJF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15376A30)
#define OMMIBLCLHJF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15376990)
#define OMMIBLCLHJF__CTOR_OFFSET UNITYSDK_OFFSET(0x15376A20)

inline static constexpr unsigned int OMMIBLCLHJF_TypeDefinitionIndex = 60450;

class OMMIBLCLHJF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* MFBCPMKJMAL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMIBLCLHJF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMMIBLCLHJF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMMIBLCLHJF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
