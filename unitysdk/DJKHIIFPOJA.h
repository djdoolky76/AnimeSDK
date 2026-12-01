#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define DJKHIIFPOJA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C14200)
#define DJKHIIFPOJA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C14160)
#define DJKHIIFPOJA__CTOR_OFFSET UNITYSDK_OFFSET(0x17C141F0)

inline static constexpr unsigned int DJKHIIFPOJA_TypeDefinitionIndex = 76872;

class DJKHIIFPOJA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* JGHBGADHAJL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKHIIFPOJA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJKHIIFPOJA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJKHIIFPOJA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
