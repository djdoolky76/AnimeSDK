#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define FPIKPCIENOJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17EF4C90)
#define FPIKPCIENOJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17EF4BA0)
#define FPIKPCIENOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17EF4A10)
#define FPIKPCIENOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17EF4C80)

inline static constexpr unsigned int FPIKPCIENOJ_TypeDefinitionIndex = 47892;

class FPIKPCIENOJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BCNODCMCKGM; // 0x18
	::EBCLJGKEICM* BOPEOJGBKPL; // 0x20
	::UnityEngine::Transform* NJMGKKLLJBC; // 0x28
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPIKPCIENOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPIKPCIENOJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPIKPCIENOJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPIKPCIENOJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
