#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }

#define BCCBACMBHEM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17DC2C30)
#define BCCBACMBHEM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17DC2B60)
#define BCCBACMBHEM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DC2A10)
#define BCCBACMBHEM__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC2C20)

inline static constexpr unsigned int BCCBACMBHEM_TypeDefinitionIndex = 71435;

class BCCBACMBHEM : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* CCIABMKAJJI; // 0x18
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCBACMBHEM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCCBACMBHEM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCBACMBHEM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCCBACMBHEM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
