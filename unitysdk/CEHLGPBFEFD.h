#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define CEHLGPBFEFD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180074B0)
#define CEHLGPBFEFD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180073E0)
#define CEHLGPBFEFD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18007290)
#define CEHLGPBFEFD__CTOR_OFFSET UNITYSDK_OFFSET(0x180074A0)

inline static constexpr unsigned int CEHLGPBFEFD_TypeDefinitionIndex = 73513;

class CEHLGPBFEFD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HMGPKIGHNGG; // 0x18
	::FBHGBBPGIDE* MNDJBAHIJDP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHLGPBFEFD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEHLGPBFEFD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEHLGPBFEFD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHLGPBFEFD_OOMHGIGLFKE_OFFSET))(this);
	}
};
