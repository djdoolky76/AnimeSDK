#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define KGFHBLANKGA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C9A5720)
#define KGFHBLANKGA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C9A5630)
#define KGFHBLANKGA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C9A5470)
#define KGFHBLANKGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9A5710)

inline static constexpr unsigned int KGFHBLANKGA_TypeDefinitionIndex = 73498;

class KGFHBLANKGA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* GBNMKIDGNKE; // 0x18
	::UnityEngine::Transform* LIPDGBOJGLJ; // 0x20
	::EBCLJGKEICM* JHBMDLNNABN; // 0x28
	::UnityEngine::Transform* DPGANIJHPDN; // 0x30
	::EBCLJGKEICM* LJNJLBAILFO; // 0x38
	::UnityEngine::Transform* FGAOELFEGAM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFHBLANKGA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGFHBLANKGA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGFHBLANKGA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFHBLANKGA_OOMHGIGLFKE_OFFSET))(this);
	}
};
