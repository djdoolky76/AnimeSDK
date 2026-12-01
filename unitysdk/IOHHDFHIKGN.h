#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILinearProgressBar; }

#define IOHHDFHIKGN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C1B210)
#define IOHHDFHIKGN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C1B170)
#define IOHHDFHIKGN__CTOR_OFFSET UNITYSDK_OFFSET(0x19C1B200)

inline static constexpr unsigned int IOHHDFHIKGN_TypeDefinitionIndex = 77196;

class IOHHDFHIKGN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILinearProgressBar* MAONGLHPEOG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHHDFHIKGN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOHHDFHIKGN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOHHDFHIKGN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
