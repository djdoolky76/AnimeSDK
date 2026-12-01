#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define LNAKPBCAIJM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15F2F9B0)
#define LNAKPBCAIJM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15F2F8E0)
#define LNAKPBCAIJM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15F2F770)
#define LNAKPBCAIJM__CTOR_OFFSET UNITYSDK_OFFSET(0x15F2F9A0)

inline static constexpr unsigned int LNAKPBCAIJM_TypeDefinitionIndex = 66186;

class LNAKPBCAIJM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* JADGJDGDHAG; // 0x18
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAKPBCAIJM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNAKPBCAIJM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAKPBCAIJM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNAKPBCAIJM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
