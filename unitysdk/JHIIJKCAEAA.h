#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define JHIIJKCAEAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17877800)
#define JHIIJKCAEAA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17877730)
#define JHIIJKCAEAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17877560)
#define JHIIJKCAEAA__CTOR_OFFSET UNITYSDK_OFFSET(0x178777F0)

inline static constexpr unsigned int JHIIJKCAEAA_TypeDefinitionIndex = 74153;

class JHIIJKCAEAA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JOHPHLNHEBJ; // 0x18
	::UnityEngine::RectTransform* BMNNPDOEBMF; // 0x20
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x28
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x30
	::EBCLJGKEICM* IONDFHEJMDK; // 0x38
	::UnityEngine::RectTransform* GGPLPPKGEKA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIIJKCAEAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHIIJKCAEAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHIIJKCAEAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIIJKCAEAA_OOMHGIGLFKE_OFFSET))(this);
	}
};
